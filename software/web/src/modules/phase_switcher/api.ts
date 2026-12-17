export interface state {
    requested_phases: number,
    requested_phases_pending: number,
    active_phases: number,
    emulate_energy_manager_state: number,
    contactor_state: boolean
}

export interface config {
    enabled: boolean,
    pause_time: number,
    enable_cp_disconnect: boolean,
    reset_global_current_on_disconnect: boolean
}

export interface low_level_state {
    input_channels: boolean[],
    output_channels: boolean[]
}
