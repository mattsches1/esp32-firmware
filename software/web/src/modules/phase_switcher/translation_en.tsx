/** @jsxImportSource preact */
import { h } from "preact";
let x = {
    "phase_switcher": {
        "status": {
            "active_phases": "Active phases",
            "no_phase": "None",
            "one_phase": "One",
            "two_phases": "Two",
            "three_phases": "Three"
        },
        "navbar": {
            "phase_switcher": "Phase Switcher"
        },
        "content": {
            "phase_switcher": "Phase Switcher",
            "state": "State",
            "requested_phases": "Requested phases",
            "contactor_state": "Contactor check",
            "contactor_state_ok": "OK",
            "contactor_state_error": "Error", 
            "configuration": "Configuration",
            "phase_switcher_enabled": "Enable phase switcher",
            "phase_switcher_enabled_desc": "Automatically switch phases depending on the available power",

            "enable_cp_disconnect" : {
                "title": "Enable CP disconnect",
                "description": "Disconnects the CP line for a short time when switching phases."
            },
            "reset_global_current_on_disconnect": {
                "title": "Reset current limit",
                "description": "Resets the current limit entered on the web interface to the maximum value when the car is unplugged."
            },
            "pause_time" : {
                "title": "Pause time",
                "description": "Time for which the charging is interrupted when switching phases without disconnecting the CP line."
            },

            "reboot_title": "Restart to apply configuration",
            "reboot_content": "The modified configuration will only be applied after a restart. Reboot now?",
            "abort": "Abort",
            "reboot": "Reboot",
            "save": "Save",

            "details": "Details",
            "channel_states": {
                "title": "Channel states",
                "description": "States of I/O channels (left=output, right=input)"
            },
            "channel_low": "Low",
            "channel_high": "High"
        },
        "script": {
            "save_failed": "Failed to save the phase switcher configuration",
            "reboot_content_changed": "Phase switcher settings",
            "emulate_energy_manager_states" : {
                "0" : "Inactive",
                "1" : "Standby",
                "2" : "Charging",
                "3" : "Stopping charging",
                "4" : "Disconnecting CP",
                "5" : "Changing phases",
                "6" : "Connecting CP",
                "7" : "Waiting for vehicle"
            }
        }
    }
}