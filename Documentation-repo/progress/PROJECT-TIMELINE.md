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

**Result:** Modem AT-command communication demonstrated. GNSS functionality and position acquisition were not demonstrated during this session.

## 8 December 2026 – GNSS position acquisition

### GNSS receiver initialisation

- Continued development using the Waveshare ESP32-S3-A7670E-4G.
- GNSS ceramic antenna connected to the dedicated GNSS connector.
- GNSS receiver enabled using `AT+CGNSSPWR=1`.
- Receiver status checked using `AT+CGNSSPWR?`.
- Initial `AT+CGNSSINFO` queries returned empty position fields while acquiring satellites.

### GNSS position fix

A subsequent `AT+CGNSSINFO` query returned a valid position record.

The reported information included:
- 3D position fix.
- 12 GPS satellites.
- 2 BeiDou satellites.
- Valid latitude and longitude fields.
- Altitude and movement information.
- Position-quality information.

**Result:** Initial GNSS 3D position acquisition demonstrated.

Exact coordinates have been excluded from this public timeline.

### Testing limitations

The session did not establish:
- GNSS accuracy.
- Repeatability.
- Time to first fix.
- Indoor performance.
- Continuous tracking performance.
- GNSS and LTE simultaneous operation.

## 9 December 2026 – LTE registration and SMS delivery

### Development environment

- Continued development on a Windows 11 computer.
- Arduino IDE configured with the Espressif ESP32 board package.
- Board selected as ESP32S3 Dev Module.
- Flash size configured to 16MB after correcting an initial 32MB configuration error.
- Current serial connection identified as COM14.
- Modem UART communication tested at 115200 baud using GPIO17 and GPIO18.
- GPIO21 used for modem power control.

### SIM and LTE testing

A SIM was inserted into the Waveshare board and tested on Three Ireland.

The following results were observed:

| Test | Result |
|---|---|
| SIM recognition | `AT+CPIN?` returned `READY` |
| Signal quality | `AT+CSQ` returned `25,99` |
| LTE registration | `AT+CEREG?` returned `0,1` |
| Network operator | `AT+COPS?` returned `27205`, LTE access technology `7` |
| Packet-service attachment | `AT+CGATT?` returned `1` |

**Result:** LTE home-network registration and packet-service attachment demonstrated.

### SMS configuration and transmission

- SMS text mode enabled using `AT+CMGF=1`.
- SMS mode verified using `AT+CMGF?`.
- SMS service-centre configuration queried.
- A dedicated Arduino sketch was used to transmit a test SMS.
- Modem returned `+CMGS: 1` followed by `OK`.
- The destination handset received the test message.

**Result:** End-to-end SMS delivery confirmed by the recipient handset.

This demonstrates basic SMS communication using the tested SIM and network. It does not establish mobile internet connectivity or automated SOS message delivery.

## 9 December 2026 – Windows repository synchronisation

- Resolved a Git remote-reference update issue on the Windows development computer by setting `windows.appendAtomically` to `false` in Git configuration.
- Successfully fetched the latest remote changes.
- Compared local and remote history.
- Confirmed that the remote branch contained newer documentation commits.
- Successfully fast-forwarded the local `main` branch using `git pull --ff-only year4-proj main`.
- Local Windows repository updated to commit `e0ebf05`.
- Existing untracked `arduino/` directory remained present after synchronisation.
- Confirmed that the local branch was up to date with `year4-proj/main`.

**Result:** Windows working copy synchronised with the GitHub repository without a merge or rebase.

## Current development position – 9 December 2026

### Demonstrated

- Repository and documentation infrastructure established.
- ESP32-S3 firmware upload and serial communication.
- A7670E modem identification and AT-command communication.
- SIM recognition.
- Three Ireland LTE registration.
- Packet-service attachment.
- SMS text-mode configuration.
- SMS submission and actual recipient handset reception.
- GNSS receiver power-on.
- GNSS 3D position acquisition.

### Not yet demonstrated

- LoRa module integration.
- LoRa packet transmission and reception.
- Meshtastic integration.
- GNSS accuracy and repeatability.
- GNSS time to first fix.
- LTE/GNSS coexistence.
- Mobile internet or APN data session.
- Battery-powered operation and runtime.
- Peak current and power stability.
- Automated SOS activation and cancellation.
- GNSS coordinates included in an SOS message.
- LoRa/LTE fallback.
- Complete end-to-end SOS workflow.

## Chronological evidence classification

- **Strong evidence:** Git commit dates, repository file history and observed hardware test outputs.
- **Direct test evidence:** ESP32-S3 firmware upload, serial output, A7670E AT-command responses, LTE registration, SMS delivery confirmation and GNSS position output.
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
| LTE registration | Demonstrated |
| SMS transmission and handset reception | Demonstrated |
| GNSS position acquisition | Initial 3D fix demonstrated |
| Intended LoRa hardware delivery | Awaiting correct Wio-SX1262 |
| LoRa integration | Not started |
| Battery