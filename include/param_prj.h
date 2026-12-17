/*
 * This file is part of the stm32-template project.
 *
 * Copyright (C) 2020 Johannes Huebner <dev@johanneshuebner.com>
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

/* This file contains all parameters used in your project
 * See main.cpp on how to access them.
 * If a parameters unit is of format "0=Choice, 1=AnotherChoice" etc.
 * It will be displayed as a dropdown in the web interface
 * If it is a spot value, the decimal is translated to the name, i.e. 0 becomes "Choice"
 * If the enum values are powers of two, they will be displayed as flags, example
 * "0=None, 1=Flag1, 2=Flag2, 4=Flag3, 8=Flag4" and the value is 5.
 * It means that Flag1 and Flag3 are active -> Display "Flag1 | Flag3"
 *
 * Every parameter/value has a unique ID that must never change. This is used when loading parameters
 * from flash, so even across firmware versions saved parameters in flash can always be mapped
 * back to our list here. If a new value is added, it will receive its default value
 * because it will not be found in flash.
 * The unique ID is also used in the CAN module, to be able to recover the CAN map
 * no matter which firmware version saved it to flash.
 * Make sure to keep track of your ids and avoid duplicates. Also don't re-assign
 * IDs from deleted parameters because you will end up loading some random value
 * into your new parameter!
 * IDs are 16 bit, so 65535 is the maximum
 */

// Define a version string of your firmware here
#define VER 2.20.R
#define VERSTR STRINGIFY(4 = VER)

/* Entries must be ordered as follows:
   1. Saveable parameters (id != 0)
   2. Temporary parameters (id = 0)
   3. Display values
 */
// Next param id (increase when adding new parameter!): 167
// Next value Id: 2338
/*              category     name         unit       min     max     default id */
#define PARAM_LIST                                                                        \
   PARAM_ENTRY(CAT_COMM, canspeed, CANSPEEDS, 0, 4, 2, 1)                                 \
   PARAM_ENTRY(CAT_COMM, canperiod, CANPERIODS, 0, 1, 0, 2)                               \
                                                                                          \
   VALUE_ENTRY(version, VERSTR, 2001)                                                     \
   VALUE_ENTRY(lasterr, errorListString, 2002)                                            \
   VALUE_ENTRY(cpuload, "%", 2004)                                                        \
                                                                                          \
   PARAM_ENTRY(CAT_VALVE, valve_out_1, VALVE, 0, 2, 0, 100)                               \
   VALUE_ENTRY(valve_in_raw, "V", 2100)                                                   \
   VALUE_ENTRY(valve_in, VALVE_STATE, 2101)                                               \
   VALUE_ENTRY(valve_auto_target, VALVE_TARGET, 2102)                                     \
                                                                                          \
   PARAM_ENTRY(CAT_TESLA_COOLANT_PUMP, coolant_pump_mode, AUTO_MANUAL, 0, 1, 0, 101)      \
   PARAM_ENTRY(CAT_TESLA_COOLANT_PUMP, coolant_pump_manual_value, "RPM", 0, 4700, 0, 102) \
   VALUE_ENTRY(coolant_pump_automatic_value, "RPM", 2103)                                 \
   VALUE_ENTRY(coolant_pump_status, "On/Off", 2104)                                       \
   VALUE_ENTRY(coolant_pump_fault, "Error", 2105)                                         \
                                                                                          \
   PARAM_ENTRY(CAT_VACUUM_PUMP, vacuum_hysteresis, "ms", 0, 60000, 500, 104)              \
   PARAM_ENTRY(CAT_VACUUM_PUMP, vacuum_warning_delay, "ms", 0, 60000, 2000, 105)          \
   VALUE_ENTRY(vacuum_pump_out, "On/Off", 2109)                                           \
   VALUE_ENTRY(vacuum_sensor, VACUUM_STATE, 2110)                                         \
   VALUE_ENTRY(vacuum_pump_insufficient, YESNO, 2111)                                     \
                                                                                          \
   PARAM_ENTRY(CAT_TESLA_DCDC, dcdc_can, CAN_DEV, 0, 1, 1, 107)                           \
   PARAM_ENTRY(CAT_TESLA_DCDC, dcdc_voltage_setpoint, "V", 9, 16, 13.5, 108)              \
   VALUE_ENTRY(dcdc_coolant_temp, "°C", 2112)                                             \
   VALUE_ENTRY(dcdc_input_power, "W", 2113)                                               \
   VALUE_ENTRY(dcdc_output_voltage, "V", 2114)                                            \
   VALUE_ENTRY(dcdc_output_current, "A", 2115)                                            \
   VALUE_ENTRY(dcdc_fault_any, YESNO, 2116)                                               \
   VALUE_ENTRY(dcdc_input_power_off_confirmed, YESNO, 2333)                               \
                                                                                          \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_SOC, "%", 0, 100, 50, 153)                        \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_SOC_Target, "%", 0, 100, 100, 154)                \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_BMSMinVolt, "V", 0, 1000, 0, 155)                 \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_IDCSetpnt, "A", 0, 200, 10, 156)                  \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_HVDCSetpnt, "V", 0, 1000, 400, 157)               \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_BMSBattCellSum, "V", 0, 1000, 350, 158)           \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_BMSMaxVolt, "V", 0, 1000, 400, 159)               \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_BMS_Cell_H_Temp, "°C", -40, 100, 25, 160)         \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_BMS_Cell_L_Temp, "°C", -40, 100, 20, 161)         \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_BMS_Cell_H_mV, "mV", 0, 5000, 4200, 162)          \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_BMS_Cell_L_mV, "mV", 0, 5000, 3000, 163)          \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_Activation_Crg, "dig", 0, 1, 0, 164)              \
   PARAM_ENTRY(CAT_MLB_SIM, mlb_chr_sim_Lock, "dig", 0, 1, 0, 165)                        \
   PARAM_ENTRY(CAT_SETUP, charger_can, CAN_DEV, 0, 1, 1, 180)                             \
   VALUE_ENTRY(mlb_chr_HVLM_MaxLadeLeistung, "W", 2300)                                   \
   VALUE_ENTRY(mlb_chr_HVLM_MaxSpannung_DCLS, "V", 2301)                                  \
   VALUE_ENTRY(mlb_chr_HVLM_IstStrom_DCLS, "A", 2302)                                     \
   VALUE_ENTRY(mlb_chr_HVLM_MaxStrom_DCLS, "A", 2303)                                     \
   VALUE_ENTRY(mlb_chr_HVLM_MinSpannung_DCLS, "V", 2304)                                  \
   VALUE_ENTRY(mlb_chr_HVLM_MinStrom_DCLS, "A", 2305)                                     \
   VALUE_ENTRY(mlb_chr_HVLM_Status_Netz, HVLM_STATUS_NETZ, 2306)                          \
   VALUE_ENTRY(mlb_chr_HVLM_IstModus_02, HVLM_ISTMODUS_02, 2307)                          \
   VALUE_ENTRY(mlb_chr_HVLM_HV_Anf, HVLM_HV_ANF, 2308)                                    \
   VALUE_ENTRY(mlb_chr_HVLM_Fehlerstatus, HVLM_FEHLERSTATUS, 2309)                        \
   VALUE_ENTRY(mlb_chr_HVLM_Stecker_Status, HVLM_STECKER_STATUS, 2310)                    \
   VALUE_ENTRY(mlb_chr_HVLM_LadeAnforderung, HVLM_LADEANFORDERUNG, 2311)                  \
   VALUE_ENTRY(mlb_chr_LAD_IstModus, LAD_ISTMODUS, 2312)                                  \
   VALUE_ENTRY(mlb_chr_LAD_AC_Istspannung, "V", 2313)                                     \
   VALUE_ENTRY(mlb_chr_LAD_IstSpannung_HV, "V", 2314)                                     \
   VALUE_ENTRY(mlb_chr_LAD_IstStrom_HV, "A", 2315)                                        \
   VALUE_ENTRY(mlb_chr_LAD_Temperatur, "°C", 2316)                                        \
   VALUE_ENTRY(mlb_chr_LAD_Verlustleistung, "W", 2337)                                     \
   VALUE_ENTRY(mlb_chr_HVLM_Ladesystemhinweise, HVLM_LADESYSTEMHINWEISE, 2317)            \
   VALUE_ENTRY(mlb_chr_HVLM_Zustand_LED, HVLM_ZUSTAND_LED, 2318)                          \
   VALUE_ENTRY(mlb_chr_HVLM_MaxStrom_Netz, "Unit_Amper", 2319)                            \
   VALUE_ENTRY(mlb_chr_HVLM_LG_Sollmodus, HVLM_LG_SOLLMODUS, 2334)                        \
   VALUE_ENTRY(mlb_chr_HVLM_Stecker_Verriegeln, HVLM_STECKER_VERRIEGELN, 2320)            \
   VALUE_ENTRY(mlb_chr_HVLM_Ladetexte, HVLM_LADETEXTE, 2321)                              \
   VALUE_ENTRY(mlb_chr_LAD_Abregelung_Temperatur, LAD_ABREGELUNG_TEMPERATUR, 2322)        \
   VALUE_ENTRY(mlb_chr_LAD_Abregelung_IU_Ein_Aus, LAD_ABREGELUNG_IU_EIN_AUS, 2323)        \
   VALUE_ENTRY(mlb_chr_LAD_Abregelung_BuchseTemp, LAD_ABREGELUNG_BUCHSETEMP, 2324)        \
   VALUE_ENTRY(mlb_chr_LAD_MaxLadLeistung_HV, "W", 2325)                                  \
   VALUE_ENTRY(mlb_chr_LAD_PRX_Stromlimit, LAD_PRX_STROMLIMIT, 2326)                      \
   VALUE_ENTRY(mlb_chr_LAD_CP_Erkennung, LAD_CP_ERKENNUNG, 2327)                          \
   VALUE_ENTRY(mlb_chr_LAD_Stecker_Verriegelt, LAD_STECKER_VERRIEGELT, 2328)              \
   VALUE_ENTRY(mlb_chr_LAD_Warnzustand, LAD_WARNZUSTAND, 2329)                            \
   VALUE_ENTRY(mlb_chr_LAD_Fehlerzustand, LAD_FEHLERZUSTAND, 2330)                        \
   VALUE_ENTRY(mlb_chr_HVLM_IstSpannung_HV, "V", 2331)                                    \
   VALUE_ENTRY(mlb_chr_ActivationState, "dig", 2332)                                      \
   VALUE_ENTRY(mlb_chr_LG_KompSchutz, LG_KOMPSCHUTZ, 2335)                                \
   VALUE_ENTRY(mlb_chr_LG_Abschaltstufe, LG_ABSCHALTSTUFE, 2336)                          \
                                                                                          \
   PARAM_ENTRY(CAT_SETUP, BMS_CAN, CAN_DEV, 0, 1, 1, 110)                                 \
   VALUE_ENTRY(BMS_Vmin, "V", 2201)                                                       \
   VALUE_ENTRY(BMS_Vmax, "V", 2202)                                                       \
   VALUE_ENTRY(BMS_Tmin, "°C", 2203)                                                      \
   VALUE_ENTRY(BMS_Tmax, "°C", 2204)                                                      \
   VALUE_ENTRY(BMS_SOC, "%", 2205)                                                        \
   VALUE_ENTRY(BMS_ActualCurrent, "A", 2206)                                              \
   VALUE_ENTRY(BMS_PackPower, "W", 2207)                                                  \
   VALUE_ENTRY(BMS_State, BMS_STATE, 2208)                                                \
   VALUE_ENTRY(BMS_DTC, BMS_DTC_FLAGS, 2209)                                              \
   VALUE_ENTRY(BMS_TimeoutFault, YESNO, 2210)                                             \
   VALUE_ENTRY(BMS_DeltaCellVoltage, "mV", 2211)                                          \
   VALUE_ENTRY(BMS_BalancingVoltage, "V", 2212)                                           \
   VALUE_ENTRY(BMS_BalancingActive, "On/Off", 2213)                                       \
   VALUE_ENTRY(BMS_BalancingAnyActive, "On/Off", 2214)                                    \
   VALUE_ENTRY(BMS_PackVoltage, "V", 2215)                                                \
   VALUE_ENTRY(BMS_MaxChargeCurrent, "A", 2216)                                           \
   VALUE_ENTRY(BMS_MaxDischargeCurrent, "A", 2217)                                        \
   VALUE_ENTRY(BMS_ShutdownRequest, "On/Off", 2218)                                       \
   VALUE_ENTRY(BMS_ShutdownReady, "On/Off", 2219)                                         \
   VALUE_ENTRY(BMS_ShutdownAcknowledge, "On/Off", 2220)                                   \
   VALUE_ENTRY(BMS_DataValid, YESNO, 2221)                                                \
   VALUE_ENTRY(BMS_CONT_State, CONT_STATE, 2222)                                          \
   VALUE_ENTRY(BMS_CONT_DTC, CONT_DTC_FLAGS, 2223)                                        \
   VALUE_ENTRY(BMS_SOH, "%", 2228)                                                        \
   VALUE_ENTRY(BMS_BalancingStatus, BMS_BALANCING_STATUS, 2229)                           \
   VALUE_ENTRY(BMS_AvgEnergyPerHour, "kW", 2230)                                          \
   VALUE_ENTRY(BMS_RemainingTime, "s", 2231)                                              \
   VALUE_ENTRY(BMS_RemainingEnergy, "kWh", 2232)                                          \
                                                                                          \
   PARAM_ENTRY(CAT_HEATER, heater_flap_threshold, "Raw ADC", 0, 4095, 1000, 113)          \
   PARAM_ENTRY(CAT_HEATER, heater_active_manual, "0=Auto, 1=ManualON", 0, 1, 0, 111)      \
   PARAM_ENTRY(CAT_HEATER, heater_contactor_on_delay, "ms", 0, 10000, 2000, 112)          \
   PARAM_ENTRY(CAT_HEATER, heater_thermal_open_timeout, "s", 0, 600, 2, 114)              \
   PARAM_ENTRY(CAT_HEATER, heater_thermal_close_timeout, "s", 0, 600, 5, 115)             \
   VALUE_ENTRY(heater_active, "On/Off", 2130)                                             \
   VALUE_ENTRY(heater_flap_in, "Raw ADC", 2134)                                           \
   VALUE_ENTRY(heater_thermal_switch_in, "0=Overtemp, 1=OK", 2131)                        \
   VALUE_ENTRY(heater_contactor_feedback_in, "0=Open, 1=Closed", 2132)                    \
   VALUE_ENTRY(heater_contactor_out, "0=Off, 1=On", 2133)                                 \
   VALUE_ENTRY(heater_can_contactor_request, "0=Off, 1=On", 2170)                         \
   VALUE_ENTRY(heater_off_confirmed, "0=No, 1=Yes", 2142)                                 \
   VALUE_ENTRY(heater_fault, "0=OK, 1=Fault", 2143)                                       \
   VALUE_ENTRY(hv_comfort_functions_allowed, "0=No, 1=Yes", 2144)                         \
                                                                                          \
   PARAM_ENTRY(CAT_LVDU, LVDU_12v_low_threshold, "V", 8.0, 13.5, 11.0, 116)               \
   PARAM_ENTRY(CAT_LVDU, LVDU_hv_low_threshold, "V", 100.0, 800.0, 200.0, 117)            \
   PARAM_ENTRY(CAT_LVDU, manual_standby_mode, YESNO, 0, 1, 0, 121)                        \
   PARAM_ENTRY(CAT_LVDU, charge_done_current, "A", 0, 10, 0.5, 119)                       \
   PARAM_ENTRY(CAT_LVDU, charge_done_delay, "s", 0, 600, 30, 120)                         \
   PARAM_ENTRY(CAT_LVDU, Charger_Plug_Override, YESNO, 0, 1, 0, 166)                      \
   PARAM_ENTRY(CAT_LVDU, LVDU_force_vcu_shutdown_delay, "ms", 0, 60000, 1000, 167)       \
   VALUE_ENTRY(LVDU_ignition_in, "On/Off", 2145)                                          \
   VALUE_ENTRY(LVDU_ready_safety_in, "On/Off", 2146)                                      \
   VALUE_ENTRY(LVDU_vehicle_state, VEHICLE_STATE, 2147)                                   \
   VALUE_ENTRY(LVDU_last_vehicle_state, VEHICLE_STATE, 2148)                              \
   VALUE_ENTRY(LVDU_prev_prev_vehicle_state, VEHICLE_STATE, 2150)                         \
   VALUE_ENTRY(LVDU_queued_vehicle_state, VEHICLE_STATE, 2151)                            \
   VALUE_ENTRY(LVDU_prev_trigger_event, LVDU_TRIGGER_EVENT, 2152)                         \
   VALUE_ENTRY(LVDU_prev_prev_trigger_event, LVDU_TRIGGER_EVENT, 2153)                    \
   VALUE_ENTRY(LVDU_diagnose_pending, "On/Off", 2149)                                     \
   VALUE_ENTRY(LVDU_12v_battery_voltage, "V", 2155)                                       \
   VALUE_ENTRY(LVDU_vcu_out, "On/Off", 2158)                                              \
   VALUE_ENTRY(LVDU_condition_out, "On/Off", 2159)                                        \
   VALUE_ENTRY(LVDU_ready_out, "On/Off", 2160)                                            \
   VALUE_ENTRY(LVDU_forceVCUsShutdown, "On/Off", 2162)                                    \
   VALUE_ENTRY(HVCM_to_bms_hv_request, "On/Off", 2163)                                    \
   VALUE_ENTRY(HVCM_state, HV_CONTACTOR_STATE, 2169)                         \
                                                                                          \
   PARAM_ENTRY(CAT_EPS, eps_spoolup_delay, "ms", 0, 5000, 500, 106)                       \
   VALUE_ENTRY(eps_state, EPS_STATE, 2164)                                                \
   VALUE_ENTRY(eps_ignition_out, "On/Off", 2165)                                          \
   VALUE_ENTRY(eps_startup_out, "On/Off", 2166)

/***** Enum String definitions *****/
#define OPMODES "0=Off, 1=Run, 2=Precharge, 3=PchFail, 4=Charge"
#define CANSPEEDS "0=125k, 1=250k, 2=500k, 3=800k, 4=1M"
#define CANPERIODS "0=100ms, 1=10ms"
#define CAT_TEST "Testing"
#define CAT_BMS "BMS"
#define CAT_HEATER "Heater"
#define CAT_COMM "Communication"
#define VACUUM_STATE "0=VacuumLow, 1=VacuumOK"
#define VALVE "0=180deg, 1=90deg, 2=Auto"
#define VALVE_STATE "0=180deg, 1=90deg, 2=Transition"
#define VALVE_TARGET "0=180deg, 1=90deg"
#define CAT_VALVE "Tesla Coolant Valve"
#define AUTO_MANUAL "0=Manual, 1=Automatic"
#define CAT_TESLA_COOLANT_PUMP "Tesla Coolant Pump"
#define CAT_EPS "Electric Power Steering"
#define CAT_VACUUM_PUMP "Vacuum Pump"
#define CAN_DEV "0=CAN1, 1=CAN2"
#define CAT_SETUP "General Setup"
#define CAT_TESLA_DCDC "Tesla DCDC"
#define YESNO "0=No, 1=Yes"
#define CAT_LVDU "Low Voltage Distribution"
#define CAT_MLB_SIM "MLB Charger Sim"
#define CHGMODS "0=Off, 1=EXT_DIGI, 2=Volt_Ampera, 3=Leaf_PDM, 4=TeslaOI, 5=Out_lander, 6=Elcon, 7=MGgen2, 8=MLBEvo"
#define HVLM_STATUS_NETZ "0=Fzg_nicht_am_Netz, 1=Fzg_ist_am_Stromnetz"
#define HVLM_ISTMODUS_02 "0=inaktiv, 1=aktiv, 2=Init, 3=Fehler"
#define HVLM_HV_ANF "0=keine_Anforderung, 1=Laden_angefordert, 2=Batteriekonditionierung_angefordert, 3=Standklimatisierung_angefordert"
#define HVLM_FEHLERSTATUS "0=Komponente_IO, 1=Eingeschr_KompFkt_DC_Lad_NIO, 2=Eingeschr_KompFkt_AC_Lad_NIO, 3=Eingeschr_KompFkt_Interlock, 4=Eingeschr_KompFkt_reserve, 5=Eingeschr_KompFkt_reserve, 6=Keine_Komponentenfunktion, 7=Init"
#define HVLM_STECKER_STATUS "0=Init, 1=kein_Stecker_gesteckt, 2=Stecker_erkannt_nicht_verriegelt, 3=Stecker_erkannt_und_verriegelt"
#define HVLM_LADEANFORDERUNG "0=keine_Anforderung, 1=AC_Laden, 2=DC_Laden, 3=Nachladen_12V, 4=AC_Laden_AWC, 5=Reserve, 6=Init, 7=Fehler"
#define LAD_ISTMODUS "0=Standby, 1=AC_Netzladung, 3=DC_Netzladung, 4=PreCharge_aktiv, 5=Fehler, 7=Init"
#define HVLM_LADESYSTEMHINWEISE "0=kein_Hinweis, 1=Ladesystem_defekt, 2=Ladesaeule_inkompatibel, 3=DC_Laden_nicht_moeglich"
#define HVLM_ZUSTAND_LED "0=Farbe_1_aus, 1=Farbe_2_weiss, 2=Farbe_3_gelb, 3=Farbe_4_gruen, 4=Farbe_5_rot, 5=Farbe_3_pulsierend, 6=Farbe_4_pulsierend, 7=Farbe_5_pulsierend, 8=Farbe_4_5_pulsierend, 9=Farbe_4_gruen_blinkend, 14=Init, 15=Fehler"
#define HVLM_LG_SOLLMODUS "0=Standby, 1=Netzladung"
#define HVLM_STECKER_VERRIEGELN "0=Stecker_entriegeln, 1=Stecker_verriegeln, 2=Init, 3=keine_Anforderung"
#define HVLM_LADETEXTE "0=Keine_Anzeige, 1=AC_Laden_nicht_moeglich, 2=DC_Laden_nicht_moeglich, 3=AC_und_DC_Laden_nicht_moeglich"
#define LAD_ABREGELUNG_TEMPERATUR "0=keine_Begrenzung, 1=Abregelung_Temp"
#define LAD_ABREGELUNG_IU_EIN_AUS "0=keine_Abregelung, 1=Abregelung_UI"
#define LAD_ABREGELUNG_BUCHSETEMP "0=keine_Abregelung, 1=Abregelung_Buchsentemp"
#define LAD_PRX_STROMLIMIT "0=13_Ampere, 1=20_Ampere, 2=32_Ampere, 3=63_Ampere, 6=Init, 7=Fehler"
#define LAD_CP_ERKENNUNG "0=CP_nicht_erkannt, 1=CP_erkannt"
#define LAD_STECKER_VERRIEGELT "0=nicht_verriegelt, 1=verriegelt"
#define LAD_WARNZUSTAND "0=keine_Warnung, 1=Warnung_aktiv"
#define LAD_FEHLERZUSTAND "0=kein_Fehler_aktiv, 1=Fehler_aktiv_Laden_beendet"
#define LG_KOMPSCHUTZ "0=inaktiv, 1=aktiv"
#define LG_ABSCHALTSTUFE "0=keine_Einschraenkung, 1=Funktionseinschraenkung"

#define BMS_STATE "0=INIT, 1=OPERATING, 2=FAULT"
#define BMS_BALANCING_STATUS "0=NotEvaluated, 1=Balancing, 2=Finished, 3=Blocked, 4=Pending, 5=Inhibited"
#define EPS_STATE "0=OFF, 1=ON, 2=SPOOLUP 3=FAULT"
#define BMS_DTC_FLAGS \
    "0=NONE,1=DTC_BMS_CAN_SEND_ERROR,2=DTC_BMS_CAN_INIT_ERROR,4=DTC_BMS_PACK_FAULT," \
    "8=DTC_BMS_CONTACTOR_FAULT,16=DTC_BMS_SHUNT_FAULT,32=DTC_BMS_PACK_VOLTAGE_MISMATCH," \
    "64=DTC_BMS_PACK_VOLTAGE_INVALID,128=RESERVED_BIT7"
#define CONT_STATE "0=INIT,1=OPEN,2=CLOSING_PRECHARGE,3=CLOSING_POSITIVE,4=CLOSED,5=OPENING_POSITIVE,6=OPENING_PRECHARGE,7=FAULT"
#define CONT_DTC_FLAGS \
    "0=UNAVAILABLE_FROM_0x41C_BYTE5_CURRENT_FW"
#define HV_CONTACTOR_STATE "0=HV_DISCONNECTED,1=HV_REQUESTED,2=HV_CONNECTED,3=HV_CONNECTED_STOP_CONSUMERS,4=HV_OPEN_CONTACTORS,5=HV_FAULT"
#define VEHICLE_STATE "-1=INVALID,0=SLEEP,1=STANDBY,2=HV_CONNECTING,3=HV_DISCONNECTING,4=READY,5=CONDITIONING,6=DRIVE,7=CHARGE,8=ERROR,9=LIMP_HOME,10=FORCE_VCU_SHUTDOWN"
#define LVDU_TRIGGER_EVENT \
    "0=UNKNOWN,1=MANUAL_STANDBY_MODE,2=AUTO_WAKE_SLEEP_TO_STANDBY,3=IGNITION_ON," \
    "4=IGNITION_OFF,5=IGNITION_ON_AND_CHARGER_NOT_PLUGGED,6=REMOTE_PRECONDITIONING_REQUESTED," \
    "7=CHARGER_PLUGGED_IN,8=CHARGER_PLUGGED_IN_AND_NOT_CHARGE_FINISHED_LATCHED," \
    "9=CHARGE_FINISHED_AND_IGNITION_OFF,10=DRIVER_REQUEST_RECEIVED,11=CRITICAL_FAULT_DETECTED," \
    "12=DEGRADED_FAULT_DETECTED,13=THERMAL_TASK_COMPLETED_AND_READY_SAFETY_OFF_DELAY," \
    "14=BMS_BALANCING_AND_BMS_INVALID_OR_LV_TOO_LOW,15=STANDBY_TIMEOUT_EXPIRED," \
    "16=HV_TOO_LOW_FORCE_STANDBY_TIMEOUT,17=LV_TOO_LOW_FORCE_SLEEP_TIMEOUT," \
    "18=IGNITION_OFF_IN_ERROR,19=HVCM_FAULT_WHILE_CONNECTING,20=HVCM_FAULT_WHILE_DISCONNECTING"

/***** enums ******/

enum _canperiods
{
   CAN_PERIOD_100MS = 0,
   CAN_PERIOD_10MS,
   CAN_PERIOD_LAST
};

enum modes
{
   MOD_OFF = 0,
   MOD_RUN,
   MOD_PRECHARGE,
   MOD_PCHFAIL,
   MOD_CHARGE,
   MOD_LAST
};

enum _coolant_pump_modes
{
   COOLANT_PUMP_MANUAL = 0,
   COOLANT_PUMP_AUTO,
   COOLANT_PUMP_LAST
};

enum _eps_states
{
   EPS_OFF = 0,
   EPS_ON,
   EPS_SPOOL_UP,
   EPS_FAULT
};

enum ChargeModes
{
   Off = 0,
   EXT_DIGI,
   Volt_Ampera,
   Leaf_PDM,
   TeslaOI,
   Out_lander,
   Elcon,
   MGgen2,
   MLBevo
};

enum can_devices
{
   CAN_DEV1 = 0,
   CAN_DEV2 = 1
};

// Generated enum-string for possible errors
extern const char *errorListString;
