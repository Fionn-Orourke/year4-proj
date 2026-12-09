# Problems and Risk Register

**Status:** Active. Updated with LTE registration, SMS delivery and GNSS position-acquisition evidence obtained on 8–9 December 2026. Remaining risks are retained until further testing establishes their status.

## Problem and risk register

| ID | Area | Risk/problem | Evidence | Consequence | Status/response |
|---|---|---|---|---|---|
| PR-001 | Cellular | A7670E LTE registration and SMS reliability under Irish network conditions require further testing | Three Ireland LTE registration confirmed using `AT+CEREG?`; test SMS received on destination handset | SMS alerts may still fail under different coverage, network or operating conditions | Initial functionality demonstrated. Repeatability and reliability testing outstanding |
| PR-002 | Cellular | SIM configuration, service terms and coverage limitations remain uncertain | Three Ireland SIM successfully tested; historical 1NCE SIM consideration | SMS and LTE availability may differ between providers and service profiles | Verify SIM terms, coverage, roaming and long-term service suitability |
| PR-003 | GNSS | GNSS and cellular coexistence is untested | GNSS 3D fix and LTE registration demonstrated separately | RF or firmware interference may degrade position acquisition or stability | Perform simultaneous GNSS and LTE testing |
| PR-004 | Latency | SOS delivery latency is unknown | SMS delivery demonstrated, but no complete SOS workflow or timing measurements | Safety performance cannot be quantified | Define measurable targets and time the complete alert-delivery process |
| PR-005 | GPIO | Available GPIO/SPI pins are not fully verified for the intended LoRa module | Board pinout and Wio-SX1262 integration not yet verified | Radio integration may conflict with cellular/GNSS or onboard peripherals | Verify schematic, pinout and electrical compatibility |
| PR-006 | Electrical | LTE peak current may exceed supply or battery capability | LTE registration and SMS work, but no peak-current measurements exist | Brownouts, resets or battery stress during transmission | Measure supply voltage and current during modem activity |
| PR-007 | Battery | Candidate Li-Po/18650 suitability is unresolved | Candidate capacities only; no battery runtime or discharge test | Poor runtime or unsafe operation | Confirm protection, charger compatibility and discharge rating |
| PR-008 | Antenna | Cellular, GNSS and LoRa antenna performance and compatibility are not fully characterised | LTE and GNSS operation demonstrated; FPC antenna specifications and LoRa antenna compatibility remain unknown | Range and positioning performance may be poor in the final enclosure | Verify frequency bands, connectors, impedance, placement and performance |
| PR-009 | RF | LoRa range in Irish terrain is unverified | No LoRa field tests | Emergency communication may be unreliable | Conduct terrain and range tests once the intended radio is integrated |
| PR-010 | RF | Simultaneous LTE and LoRa operation is unverified | No LoRa integration evidence | RF interference or current overload may affect communication | Bench-test transport combinations after LoRa integration |
| PR-011 | Software | Meshtastic compatibility is unknown | Current intended Wio-SX1262 has not yet been received or tested | Integration may require different firmware or hardware | Research compatibility for the exact intended module |
| PR-012 | Power | Solar charging behaviour is unknown | Solar remains a possible design option | Charging may be insufficient or unsafe | Characterise panel, regulator and battery if solar charging remains in scope |
| PR-013 | Environmental | Enclosure sealing and RF feedthrough are unresolved | IP65 is a concept; no enclosure testing completed | Water ingress or antenna degradation | Evaluate enclosure design and conduct ingress testing |
| PR-014 | UI | SOS false activation | Tactile button idea; no final button mechanism tested | Accidental emergency alerts | Investigate debounce, press-and-hold or guarded activation |
| PR-015 | Procurement | Component availability and delivery accuracy | Wio-SX1262 ordered; LAMBDA68-9D received instead | Intended LoRa integration is delayed and substitution may cause compatibility problems | Keep LAMBDA68-9D separate; resolve delivery and verify correct component receipt |
| PR-016 | Evidence | Repository metadata uses approximate dates/weeks inconsistently | Git/activity history and supplied recovery information | Incorrect chronology could distort project history | Preserve approximate order and identify evidence sources |
| PR-017 | Scope | Hardware/software claims may be mistaken for approval | Draft governance and version structure exist | Unapproved choices could be implemented or documented as final | Keep Ideas/Drafts labels and request approval before Feature Version or Master changes |
| PR-018 | Testing | Full system testing has not been completed | ESP32, LTE registration, SMS reception and GNSS 3D fix demonstrated; LoRa, battery and complete SOS tests outstanding | Complete system functionality and reliability cannot yet be claimed | Record individual test results and retain unperformed tests as Planned |
| PR-019 | GNSS | GNSS acquisition time, repeatability and reliability are unknown | Empty position fields initially returned on 2 December; valid 3D fix obtained on 8 December | Tracker may not obtain a position quickly or reliably during an SOS event | Initial position acquisition demonstrated. Measure TTFF, repeatability and performance under different conditions |
| PR-020 | Procurement / Hardware | Incorrect LoRa module received instead of Wio-SX1262 | RF Solutions LAMBDA68-9D received instead of the ordered Wio-SX1262 | Intended LoRa integration is delayed; incorrect module is not an equivalent replacement | Keep LAMBDA68-9D separate; resolve delivery and obtain the correct Wio-SX1262 |
| PR-021 | RF / Compatibility | LAMBDA68-9D frequency is not the intended 868 MHz variant | Supplied RF Solutions datasheet identifies LAMBDA68-9D as 918 MHz | It cannot be assumed suitable as a replacement for the intended 868 MHz LoRa hardware | Do not substitute it into the intended architecture; retain for separate research |
| PR-022 | Hardware / Antenna | FPC antenna frequency and purpose are unidentified | Physical description only: flexible rectangular antenna with u.FL connector | Connecting an unsuitable antenna could cause poor performance or damage during transmission | Identify exact model and supported bands before use |
| PR-023 | GNSS / Antenna | GNSS antenna performance has not been fully characterised | Ceramic GNSS antenna connected and a valid 3D fix obtained | One successful fix does not establish accuracy, sensitivity or reliable acquisition in different environments | Initial operation demonstrated. Verify specifications and conduct repeatability and environmental tests |

## Problem resolutions and demonstrated results

The following limited test results have been established. They demonstrate individual functions and do not establish that the complete tracker is operational.

| Item | Observed result | What this establishes |
|---|---|---|
| ESP32-S3 firmware upload | Successful | Firmware can be compiled and uploaded to the board |
| USB serial communication | Successful through CH343 | Basic USB-to-serial communication works |
| A7670E modem communication | Successful | ESP32-to-modem AT communication works |
| Modem identification | A7670E-FASE identified using `AT+SIMCOMATI` | Modem responds and reports its identity and firmware |
| SIM recognition | `AT+CPIN?` returned `READY` | SIM is recognised and ready |
| LTE signal quality | `AT+CSQ` returned `25,99` | Good reported signal level during the test |
| LTE network registration | `AT+CEREG?` returned `0,1` | Registered on the home network |
| Network operator | `AT+COPS?` returned operator code `27205`, access technology `7` | Three Ireland LTE registration confirmed |
| Packet-service attachment | `AT+CGATT?` returned `1` | Packet-service attachment confirmed; internet connectivity not established |
| SMS configuration | `AT+CMGF?` returned `1` | SMS text mode enabled |
| SMS submission | `+CMGS: 1`, followed by `OK` | Modem accepted the test SMS for submission |
| SMS reception | Destination handset received the test message | End-to-end SMS delivery demonstrated |
| GNSS receiver power | `AT+CGNSSPWR?` returned `+CGNSSPWR: 1,0,1,0` | GNSS receiver powered on |
| GNSS position acquisition | `AT+CGNSSINFO` returned a valid 3D fix | Initial GNSS position acquisition demonstrated |

## Current risk assessment

### Cellular

The initial cellular and SMS tests were successful using Three Ireland.

Remaining concerns:
- Repeatability of SMS delivery.
- Performance under weak signal conditions.
- Network availability and coverage.
- Registration recovery after loss of service.
- Mobile data and APN configuration, if required.
- Performance during simultaneous GNSS and LoRa operation.

The successful SMS test reduces uncertainty about basic modem and network functionality but does not eliminate cellular reliability risk.

### GNSS

A valid 3D position fix has been obtained.

Remaining concerns:
- Time to first fix.
- Position accuracy.
- Repeatability.
- Performance under obstructed sky conditions.
- Continuous tracking.
- GNSS operation during LTE transmission.
- Antenna performance in the final enclosure.

The initial fix confirms that the receiver can acquire a position. It does not establish that it will do so reliably in every operating environment.

### LoRa

The intended Wio-SX1262 has not yet been received and tested.

Remaining concerns:
- Correct hardware delivery.
- SPI compatibility.
- Frequency configuration.
- Antenna suitability.
- Driver and library compatibility.
- Range and packet reliability.
- LoRa and LTE coexistence.
- Meshtastic compatibility.

No LoRa communication capability should be claimed until transmission and reception have been demonstrated.

### Power

No complete power assessment has been performed.

Remaining concerns:
- LTE peak current.
- LoRa transmission current.
- GNSS operating current.
- Simultaneous radio operation.
- Battery capacity and discharge capability.
- Charging behaviour.
- Runtime.
- Brownout and reset behaviour.

### System-level operation

The complete SOS workflow has not yet been implemented.

Remaining concerns:
- SOS activation and cancellation.
- GNSS position acquisition after activation.
- Message construction.
- Communication selection and fallback.
- Delivery confirmation.
- Failure handling.
- User feedback.
- Low-battery operation.

## Register maintenance rules

1. Record observed problems separately from potential risks.
2. Do not mark a problem resolved without supporting evidence.
3. Link relevant test records, decisions, hardware investigations and timeline events.
4. Update existing records when new evidence changes their status.
5. Preserve historical problems even when their immediate relevance decreases.
6. Do not treat a risk mitigation as proof that the risk has been eliminated.
7. Do not treat a risk-register entry as approval for a feature or hardware selection.
8. Distinguish initial demonstrations from repeatable, characterised and system-level tests.
9. Keep personal identifiers, SIM identifiers, IMEI values, phone numbers and precise private coordinates out of public records.