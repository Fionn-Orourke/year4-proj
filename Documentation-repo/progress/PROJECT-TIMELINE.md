# Project Timeline

**Status:** Reconstructed project chronology. Dates are based on available repository history and supplied project evidence. Unknown dates are explicitly identified rather than estimated.

## September 2026

- **30 September:** Repository foundation and code/documentation repository setup began.
- Documentation repository structure, initial project concept and broad LoRa/Meshtastic safety direction were established.

## 1 October 2026

- Reference automation and initial reference inbox processing began.
- Sources REF-001 and REF-002 entered the reference system.

## 3 October 2026

- Documentation foundation, status/requirement metadata, research metadata, activity metadata and test metadata commits were created.
- Reference source records REF-003 to REF-006 were processed.
- Repository established automation for references and documentation records.

## 5 October 2026

- Git activity automation v1 was added.
- Activity workflow files were introduced and adjusted.
- Generated ACT records began to capture Git sessions.
- Generated `docs: generate activity` commits are excluded from real activity analysis.

## 6–12 October 2026

- Project status automation v1 and status draft processing were added.
- Reference/status/activity automation continued to be refined.
- Existing activity files were generated from commit sessions.

## 19 November 2026

- Status processor functionality and validation were refined.
- Documentation branch reconstruction began from main.
- Supplied recovery history identified LoRa + LTE hiking SOS tracker as the intended project application.
- Waveshare Core1262-868M was recorded as an earlier LoRa hardware direction.
- Waveshare ESP32-S3-A7670E-4G was recorded as the cellular/controller direction.
- Communication priority remained unresolved.
- At this stage, no physical hardware test results were recorded in the recovered documentation.

## Hardware development and procurement

**Exact dates of the following events have not yet been established.** They are recorded here to preserve the known development history.

- Waveshare ESP32-S3-A7670E-4G development board was obtained for controller, cellular and GNSS investigation.
- Wio-SX1262 for XIAO was ordered from Paradisetronic.com as the intended LoRa module.
- RF Solutions LAMBDA68-9D was received instead of the ordered Wio-SX1262.
- The LAMBDA68-9D was identified as a different product and is being kept separate from the intended LoRa hardware.
- The Wio-SX1262 remains the intended LoRa module pending correct delivery.
- A GNSS ceramic antenna and an FPC antenna were available for hardware investigation. The GNSS ceramic antenna was connected to the Waveshare board; the exact FPC antenna specifications remain unidentified.
- The hardware direction was updated from the earlier Core1262-868M investigation to the Wio-SX1262 for XIAO.

## 2 December 2026 – Initial Waveshare hardware testing

### Hardware setup

- Waveshare ESP32-S3-A7670E-4G board connected to a computer over USB.
- USB serial interface identified as USB-Enhanced-SERIAL CH343 on COM6.
- All four board DIP switches (CAM, HUB, 4G and USB) were reported ON.
- GNSS ceramic antenna connected to the board's GNSS connector.
- No SIM card or external battery was available during the session.

### ESP32-S3 firmware and serial testing

- Arduino IDE configured with the ESP32 board package from Espressif Systems.
- Board selected as ESP32S3 Dev Module.
- Initial serial output configuration issue investigated.
- USB CDC On Boot set to Disabled to use the CH343 USB-to-UART serial interface.
- Serial Monitor configured at 115200 baud.
- ESP32-S3 test sketch successfully compiled and uploaded.
- Serial output confirmed, including repeated `RUNNING` messages.

**Result:** Basic ESP32-S3 firmware upload and USB serial communication demonstrated.

### A7670E modem communication

- Communication with the A7670E modem established through the ESP32-to-modem serial interface.
- `AT+SIMCOMATI` successfully returned modem identification information.
- Reported model: A7670E-FASE.
- Reported firmware revision: `A011B05A7670M7_F`.
- `AT+CGPSINFO` returned an empty position response.
- `AT+CGPSFTM=1` returned `OK`.

**Result:** Modem AT-command communication demonstrated. GNSS functionality and position acquisition were not demonstrated.

### GNSS investigation

- GNSS ceramic antenna was connected to the dedicated GNSS connector.
- Initial position query returned no valid coordinates.
- Acceptance of `AT+CGPSFTM=1` did not establish that the receiver was powered or acquiring satellites.
- GNSS power-on, satellite detection, time to first fix and valid position acquisition remain unverified.

### Testing limitations

The following were not tested during this session:

- LTE network registration.
- SMS transmission and reception.
- Irish mobile network compatibility.
- GNSS position fix.
- LoRa communication.
- Battery operation.
- Charging and solar charging.
- Cellular peak current.
- Battery runtime.
- Complete SOS operation.

## Chronological evidence classification

- **Strong evidence:** Git commit dates, repository file history and observed hardware test outputs.
- **Direct test evidence:** ESP32-S3 firmware upload, serial output and A7670E AT-command responses from 2 December 2026.
- **Supplied recovery evidence:** Hardware procurement history, component directions and previous research.
- **Approximate evidence:** Broad development phase boundaries recovered from commit subjects.
- **Not established:** Exact dates of hardware orders, deliveries, component decisions and earlier test sessions.

## Duplicate history policy

ACT files are retained as generated records but are not treated as separate project milestones merely because automation generated a status or activity commit.

Generated documentation and automation commits must not be interpreted as physical project work unless their content provides evidence of that work.

Full detail should be added only where Git commit content, test outputs, photographs, supplier records or supplied project history support it.

## Current milestones

| Milestone | Status |
|---|---|
| Repository/documentation foundation | Complete |
| Activity/reference/status automation | Implemented |
| Project concept | Broad direction recovered |
| Hardware investigation | Reconstructed and ongoing |
| Controller hardware acquisition | Waveshare board received |
| ESP32-S3 initial firmware testing | Successful |
| A7670E AT-command communication | Successful |
| LTE registration and SMS testing | Not performed |
| GNSS position acquisition | Not demonstrated |
| Intended LoRa hardware delivery | Awaiting correct Wio-SX1262 |
| LoRa integration | Not started |
| Battery and power testing | Not performed |
| Complete SOS system implementation | Not demonstrated |
| Software investigation | Reconstructed and incomplete |
| Physical implementation | Development-board bring-up started; complete tracker not demonstrated |
| Testing | Initial hardware tests performed; system testing incomplete |
| Feature Versions | No complete Feature Version specification confirmed |
| Master | Hardware status corrections approved; complete Master specification not yet established |

## Related documentation

| Record | Purpose |
|---|---|
| `development/` | Development activities |
| `hardware/HARDWARE-INVESTIGATION.md` | Hardware research and component history |
| `testing/` | Test plans, methods and results |
| `risks/` | Problems and unresolved risks |
| `decisions/` | Engineering decisions and their rationale |
| `references/` | Supporting technical sources |
| `ideas/` | Unapproved concepts and alternatives |
| `features/` | Feature Version specifications |
| `master/` | Master specification and its independent references |

