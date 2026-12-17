/** @jsxImportSource preact */
import { h } from "preact";
let x = {
    "phase_switcher": {
        "status": {
            "active_phases": "Aktive Phasen",
            "no_phase": "Keine",
            "one_phase": "Eine",
            "two_phases": "Zwei",
            "three_phases": "Drei"
        },
        "navbar": {
            "phase_switcher": "Phasenumschaltung"
        },
        "content": {
            "phase_switcher": "Phasenumschaltung",
            "state": "Status",
            "requested_phases": "Angeforderte Phasen",
            "contactor_state": "Schützprüfung",
            "contactor_state_ok": "OK",
            "contactor_state_error": "Fehler",
            "configuration": "Konfiguration",
            "phase_switcher_enabled": "Phasenumschaltung aktivieren",
            "phase_switcher_enabled_desc": "Aktiviert die automatische Phasenumschaltung und die Ladestromregelung über die zur Verfügung stehende Leistung.",

            "enable_cp_disconnect" : {
                "title": "CP-Trennung aktivieren",
                "description": "Trennt für eine kurze Zeit die CP-Leitung beim Umschalten der Phasen."
            },
            "reset_global_current_on_disconnect": {
                "title": "Stromlimit zurücksetzen",
                "description": "Setzt das über das Webinterface vorgegebene Stromlimit auf den Maximalwert zurück, wenn das Fahrzeug abgesteckt wird."
            },
            "pause_time" : {
                "title": "Pausenzeit",
                "description": "Zeit, für die das Laden bei einer Umschaltung unterbrochen wird, wenn die CP-Leitung nicht getrennt wird."
            },

            "reboot_title": "Neu starten um Konfiguration anzuwenden",
            "reboot_content": "Die geänderten Einstellungen werden nur nach einem Neustart angewendet. Jetzt neu starten?",
            "abort": "Abbrechen",
            "reboot": "Neu starten",
            "save": "Speichern",
            "details": "Details",
            "channel_states": {
                "title": "Kanalzustände",
                "description": "Zustand der E/A-Kanäle (links=Ausgänge, rechts=Eingänge)"
            },
            "channel_low": "Low",
            "channel_high": "High"
        },
        "script": {
            "save_failed": "Speichern der Konfiguration für die automatische Phasenumschaltung fehlgeschlagen.",
            "reboot_content_changed": "Einstellungen Phasenumschaltung",
            "emulate_energy_manager_states" : {
                "0" : "Inaktiv",
                "1" : "Standby",
                "2" : "Ladevorgang aktiv",
                "3" : "Stoppe Ladevorgang",
                "4" : "Trenne CP",
                "5" : "Ändere Phasen",
                "6" : "Verbinde CP",
                "7" : "Warte auf Fahrzeug"
            }
        }
    }
}