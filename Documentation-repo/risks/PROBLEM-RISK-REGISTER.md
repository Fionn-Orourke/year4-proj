# Problems and Risk Register

**Status:** Recovered risks, observed problems and known unknowns. Resolutions are only recorded when supported by evidence.

## Problem and risk register

| ID | Area | Risk/problem | Evidence | Consequence | Status/response |
|---|---|---|---|---|---|
| PR-001 | Cellular | A7670E LTE SMS on Irish networks is unverified | Supplied recovery history; modem communication tested but no SIM available | SOS SMS may fail or be unavailable | Test with identified network/SIM; unresolved |
| PR-002 | Cellular | 1NCE/SIM configuration and coverage uncertain | Historical SIM consideration | SMS and LTE registration may differ by carrier | Verify SIM terms and test registration |
| PR-003 | GNSS | GNSS and cellular coexistence is untested | No combined operating test | RF or firmware interference may degrade position | Measure separately and combined |
| PR-004 | Latency | SOS delivery latency is unknown | No end-to-end physical tests | Safety claims cannot be quantified | Define target and time end-to-end |
| PR-005 | GPIO | Available GPIO/SPI pins are not fully verified for the intended LoRa module | Board pinout and integration not yet verified | Radio integration may conflict with cellular/GNSS or onboard peripherals | Verify schematic and pinout |
| PR-006 | Electrical | LTE peak current may exceed supply or battery capability | Exact board current profile unknown; no peak-current measurements | Brownouts, resets or battery damage | Measure supply during network activity |
| PR-007 | Battery | Candidate Li-Po/18650 suitability is unresolved | Candidate capacities only; no battery test | Poor runtime or unsafe operation | Confirm protection, charger and discharge rating |
| PR-008 | Antenna | Cellular, GNSS and LoRa antenna compatibility is unresolved | GNSS ceramic antenna connected; FPC antenna specifications unknown; LoRa antenna not verified | Range and network performance may be poor | Verify frequency bands, connectors, impedance and placement |
| PR-009 | RF | LoRa range in Irish terrain is unverified | No field tests | Emergency communication may be unreliable | Terrain range tests and coverage model |
| PR-010 | RF | Simultaneous LTE and LoRa operation is unverified | No implementation evidence | EMI or current overload | Bench test transport combinations |
| PR-011 | Software | Meshtastic compatibility is unknown | Historical Core1262-868M investigation; current intended Wio-SX1262 not yet received or tested | Integration may require different firmware or hardware | Research compatibility for the exact intended module |
| PR-012 | Power | Solar charging behaviour is unknown | Solar is a possibility only | Charging may be insufficient or unsafe | Characterise panel, regulator and battery |
| PR-013 | Environmental | Enclosure sealing and RF feedthrough are unresolved | IP65 is a concept | Water ingress or antenna degradation | Require enclosure and ingress tests |
| PR-014 | UI | SOS false activation | Tactile button idea | Accidental emergency alerts | Press-and-hold or guarded mechanism to investigate |
| PR-015 | Procurement | Component availability and delivery accuracy | Wio-SX1262 ordered; LAMBDA68-9D received instead | Development delay and possible hardware substitution | Resolve incorrect delivery and verify correct component receipt |
| PR-016 | Evidence | Repository metadata uses approximate dates/weeks inconsistently | Git/activity and supplied recovery conflict | False chronology could distort history | Preserve approximate order and source |
| PR-017 | Scope | Hardware/software claims may be mistaken for approval | Draft governance exists | Unapproved choices could be built or documented as final | Keep Ideas/Drafts labels and approval prompts |
| PR-018 | Testing | Full system testing has not been completed | Initial USB, ESP32 firmware and modem AT communication tests completed; LTE, SMS, GNSS fix, LoRa and battery tests remain incomplete | No complete system functionality or reliability claims can be made | Record individual test results and keep unperformed tests Planned |
| PR-019 | GNSS | No valid GNSS position fix has been obtained | `AT+CGPSINFO` returned an empty position response on 2026-12-02 | Tracker may be unable to provide location during an SOS event | Confirm GNSS power-on, then test satellite acquisition outdoors |
| PR-020 | Procurement / Hardware | Incorrect LoRa module received instead of Wio-SX1262 | User reported receiving RF Solutions LAMBDA68-9D instead of the ordered Wio-SX1262 | Intended LoRa integration is delayed; incorrect module is not an equivalent replacement | Keep LAMBDA68-9D separate; resolve delivery and obtain the correct Wio-SX1262 |
| PR-021 | RF / Compatibility | LAMBDA68-9D frequency is not the intended 868 MHz variant | Supplied RF Solutions datasheet identifies LAMBDA68-9D as 918 MHz | It cannot be assumed suitable as a replacement for the intended 868 MHz LoRa hardware | Do not substitute it into the intended architecture; retain for separate research |
| PR-022 | Hardware / Antenna | FPC antenna frequency and purpose are unidentified | Physical description only: flexible rectangular antenna with u.FL connector | Connecting an unsuitable antenna could cause poor performance or damage during transmission | Identify exact model and supported bands before use |
| PR-023 | GNSS / Antenna | GNSS antenna performance has not been demonstrated | Ceramic GNSS antenna connected, but initial position response was empty | GNSS reception may be inadequate or receiver configuration may be incorrect | Verify receiver power, antenna specifications and outdoor performance |

## Problem resolutions

No complete project technical resolution is recorded as verified in the available evidence.

The following limited testing results have been established:

| Item | Observed result | What this establishes |
|---|---|---|
| ESP32-S3 firmware upload | Successful | Firmware can be compiled and uploaded to the board |
| USB serial communication | Successful through CH343 on COM6 | Basic USB-to-serial communication works |
| A7670E modem communication | Successful | ESP32-to-modem AT communication works |
| Modem identification | A7670E-FASE identified using `AT+SIMCOMATI` | Modem responds and reports its identity and firmware |
| GNSS information query | Empty response from `AT+CGPSINFO` | No valid position was returned during that query |
| GNSS test-mode command | `AT+CGPSFTM=1` returned `OK` | Command was accepted; GNSS operation and position acquisition are not established |

These results do not demonstrate successful LTE registration, SMS delivery, GNSS positioning, LoRa communication or complete SOS operation.

Documentation reconstruction has improved project traceability by separating historical activity, engineering decisions, research and testing evidence.

## Register maintenance rules

1. Record observed problems separately from potential risks.
2. Do not mark a problem resolved without supporting evidence.
3. Link relevant test records, decisions, hardware investigations and timeline events.
4. Update existing records when new evidence changes their status.
5. Preserve historical problems even when their immediate relevance decreases.
6. Do not treat a risk mitigation as proof that the risk has been eliminated.
7. Do not treat a risk-register entry as approval for a feature or hardware selection.