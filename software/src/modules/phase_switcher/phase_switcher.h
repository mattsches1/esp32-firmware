/* phase switcher for warp-charger
 * This library is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation; either
 * version 2 of the License, or (at your option) any later version.
 *
 * This library is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the GNU
 * Lesser General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public
 * License along with this library; if not, write to the
 * Free Software Foundation, Inc., 59 Temple Place - Suite 330,
 * Boston, MA 02111-1307, USA.
 */

#pragma once

#include <stdint.h>

#include "bindings/bricklet_industrial_quad_relay_v2.h"
#include "bindings/bricklet_industrial_digital_in_4_v2.h"

#include "config.h"
#include "modules/cm_networking/cm_networking_defs.h"
#include "modules/power_manager/phase_switcher_back-end.h"

#include "bricklet.h"
#include "device_module.h"

static constexpr millis_t QUICK_CHARGE_BUTTON_PRESSED_TIME = 2_s;
static constexpr millis_t QUICK_CHARGE_DELAY_TIME = 1_s;

typedef Bricklet<TF_IndustrialQuadRelayV2, 
                tf_industrial_quad_relay_v2_create> QuadRelayBricklet;

typedef Bricklet<TF_IndustrialDigitalIn4V2, 
                tf_industrial_digital_in_4_v2_create> DigitalInBricklet;

class PhaseSwitcher final : public IModule, public PhaseSwitcherBackend
{
public:
    PhaseSwitcher(){}

    void pre_setup() override;
    void setup() override;
    void register_urls() override;

    uint32_t get_phase_switcher_priority() override { return 8; }
    bool phase_switching_capable_hardware() override;
    bool phase_switching_capable_configuration() override;
    bool can_switch_phases_now(uint32_t phases_wanted) override;
    uint32_t get_phases() override;
    PhaseSwitcherBackend::SwitchingState get_phase_switching_state() override;
    bool switch_phases(uint32_t phases_wanted) override;
    bool is_external_control_allowed() override;

    void filter_command_packet(cm_command_packet *command_packet);
    void filter_state_packet(cm_state_packet *state_packet);

private:
    enum class SwitchingState : uint8_t {
        Inactive = 0,
        Standby,
        Charging,
        Stopping,
        DisconnectingCP,
        SwitchingPhases,
        ReconnectingCP,
        PostSwitchStateFaking,
    };

    bool setup_bricklets();

    uint8_t get_active_phases();
    bool get_evse_relay_output(bool &relay_output);
    void start_quick_charging();

    void handle_button();
    void handle_evse();

    bool prepare_io();
    void fetch_all_data();
    void write_outputs();
    void publish_all_data();
    void update_outputs(bool evse_relay_output);
    void contactor_check();
    void update_all_data();
    
    QuadRelayBricklet quad_relay_bricklet = QuadRelayBricklet(
            TF_INDUSTRIAL_QUAD_RELAY_V2_DEVICE_IDENTIFIER,
            "industrial quad relay bricklet",
            "phase switcher");

    DigitalInBricklet digital_in_bricklet = DigitalInBricklet(
            TF_INDUSTRIAL_DIGITAL_IN_4_V2_DEVICE_IDENTIFIER,
            "industrial digital in bricklet",
            "phase switcher");

// Alternative notations:    
    // QuadRelayBricklet quad_relay_bricklet{TF_INDUSTRIAL_QUAD_RELAY_V2_DEVICE_IDENTIFIER,
    //         "industrial digital in bricklet",
    //         "phase switcher"};

    // Bricklet<TF_IndustrialQuadRelayV2, tf_industrial_quad_relay_v2_create> quad_relay_bricklet =
    //     Bricklet<TF_IndustrialQuadRelayV2, tf_industrial_quad_relay_v2_create>(
    //         TF_INDUSTRIAL_QUAD_RELAY_V2_DEVICE_IDENTIFIER,
    //         "industrial digital in bricklet",
    //         "phase switcher");

    bool debug = false;

    ConfigRoot api_state;
    ConfigRoot api_config;
    ConfigRoot api_config_in_use;
    ConfigRoot api_low_level_state;

    bool enabled;
    SwitchingState switching_state = SwitchingState::Standby;
    uint8_t requested_phases_pending, requested_phases = 1;
    uint8_t charger_state;
    bool allocated_current_after_last_disconnect = true;
    bool cp_disconnect_enabled;
    bool skip_cp_disconnect = false;
    bool reset_global_current_on_disconnect = false;
    uint8_t faked_iec61851_state = 255;
    uint8_t faked_charger_state = 255;

    bool cp_disconnect_requested = false;
    bool quick_charging_active;

    micros_t last_state_change = 0_us;
    micros_t next_state_change_after;

    bool input_channels[4] = {false, false, false, false};
    bool output_channels[4] = {false, false, false, false};
    bool evse_relay_output;
    bool contactor_error;

    bool io_input_values[4] = {};
    bool io_output_targets[4] = {};
    bool io_output_update_needed[4] = {};
    bool io_output_attempted[4] = {};
    int io_input_rc = 0;
    int io_output_rc[4] = {};

    bool relay_state_known[4] = {};
    bool relay_commanded_state[4] = {};
    uint32_t relay_last_refresh_ms[4] = {};
};
                                    
