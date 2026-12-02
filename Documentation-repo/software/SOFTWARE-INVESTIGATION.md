# Software Investigation Record

**Status:** Software concepts, investigated areas, and initial development tests. A basic ESP32-S3 firmware upload and A7670E AT-command communication have been demonstrated. No complete SOS firmware or end-to-end communication system is evidenced.

## Development environment

### Confirmed development setup

The following initial development environment has been tested:

| Item | Confirmed configuration or result |
|---|---|
| IDE | Arduino IDE |
| Board package | `esp32` by Espressif Systems |
| Selected board | ESP32S3 Dev Module |
| Serial interface | USB-Enhanced-SERIAL CH343 |
| Serial port | COM6 |
| Serial Monitor baud rate | 115200 |
| USB CDC On Boot | Disabled |
| Firmware upload | Successful |
| Serial output | Repeated `RUNNING` messages |

A basic ESP32-S3 sketch was compiled and uploaded successfully. This confirms the initial programming and serial communication path, not the implementation of project functionality.

### Modem communication test

The ESP32-S3 was used to communicate with the A7670E modem through a serial bridge.

Observed results:

- `AT+SIMCOMATI` returned the modem identification:
  - Model: A7670E-FASE
  - Firmware revision: A011B05A7670M7_F
- `AT+CGPSINFO` returned empty position fields, followed by `OK`.
- `AT+CGPSFTM=1` returned `OK`.

These results demonstrate AT-command communication and modem identification. They do not establish LTE network registration, SMS operation, GNSS power-on, satellite acquisition, or a valid position fix.

The test was performed without a SIM card or battery.

### Development environment still to investigate

- Whether to continue with Arduino or move to ESP-IDF.
- Firmware project structure and version control.
- Serial debugging and logging approach.
- Build configuration and reproducible firmware builds.
- Unit and integration testing framework.
- Hardware abstraction and driver organisation.

## MCU architecture

A small state-machine approach is proposed:

- Boot and hardware self-check.
- Idle/deep-sleep state.
- SOS wake-up and debounce.
- GNSS acquisition or cached-position fallback.
- Outbound LoRa packet preparation.
- LTE SMS preparation when selected.
- Retry and backoff.
- Local feedback and fault reporting.

This architecture remains conceptual. It must be revised once the exact hardware interfaces, power behaviour, and communication requirements are established.

## LoRa software

The intended LoRa hardware investigation is now centred on the Wio-SX1262 for XIAO. It has been ordered but has not yet been received and tested.

Investigated/proposed software areas:

- SPI communication and radio driver integration.
- LoRa packet encoding and acknowledgement semantics.
- Frequency and spreading-factor configuration appropriate to the selected frequency variant and applicable regulations.
- Duty-cycle and regulatory handling.
- RSSI/SNR reporting.
- Transmission and reception state handling.
- Radio sleep and low-power operation.
- Meshtastic integration as a possible compatibility feature.

The earlier Waveshare Core1262-868M direction is retained as historical research. Its specific software assumptions should not automatically be applied to the Wio-SX1262.

No LoRa library, radio initialisation, packet transmission, or reception has been demonstrated.

## Meshtastic

Meshtastic is a possible integration, not a confirmed implementation or approved requirement.

Remaining questions include:

- Wio-SX1262 hardware and firmware compatibility.
- Supported radio drivers and interfaces.
- Channel and key configuration.
- Message format and delivery semantics.
- Battery impact.
- Whether existing Irish Meshtastic infrastructure is usable for this use case.
- Whether Meshtastic can support the required SOS behaviour and acknowledgement model.

The earlier Core1262-868M investigation should remain separate from compatibility research for the Wio-SX1262.

## Cellular software

The proposed LTE modem interface is AT-command based.

Required areas include:

- Modem initialisation and SIM readiness.
- Network registration and band/status reporting.
- SMS mode and text/PDU handling.
- GNSS queries or NMEA parsing.
- Modem reset and recovery.
- Error classification.
- Network registration timeout.
- SMS submission and confirmation.
- Retry limits and duplicate-alert prevention.

Initial AT-command communication with the A7670E has been demonstrated. No SMS implementation, network registration test, or Irish-network test evidence is available.

## GNSS software

Potential functions:

- NMEA parsing or modem-specific GNSS position access.
- Receiver power control.
- Fix timeout.
- Satellite visibility and acquisition monitoring.
- Accuracy and validity checking.
- Last-known-position policy.
- Position inclusion in SMS and LoRa messages.
- GNSS/cellular coexistence testing.

Initial testing returned an empty position from `AT+CGPSINFO`. The `AT+CGPSFTM=1` command was accepted, but this does not establish that the receiver is powered or has acquired satellites.

GNSS power-on, satellite acquisition, and valid position reporting remain unverified.

## SOS logic

Proposed behaviour:

- Physical wake-up from SOS button.
- Software debounce and press duration.
- Prevent accidental repeat transmission.
- Optional cancellation interval.
- Collect position and network context.
- Attempt configured delivery paths.
- Provide local feedback.
- Retain state for retry if power permits.

Actual button behaviour, latency, and delivery behaviour are not implemented or measured.

## Power management

Potential functions:

- Deep sleep and interrupt wake-up.
- Modem LTE state control.
- Periodic GNSS acquisition.
- Radio sleep states.
- Battery voltage monitoring.
- Low-battery emergency policy.
- Solar charging status reporting if supported.
- Power-aware retry and transmission scheduling.

No firmware power measurements, sleep profile, battery runtime, or low-power behaviour have been demonstrated.

## Communication fallback

The communication priority is unresolved.

A proposed abstraction should allow a policy layer to select LoRa or LTE independently of each transport implementation. It should not make a silent assumption that LoRa is primary or LTE is primary.

Potential approaches include:

- LoRa-first with LTE fallback.
- LTE-first with LoRa fallback.
- Simultaneous or parallel transmission.
- Configurable transport selection.
- Store-and-forward when neither transport is available.

Delivery confirmation must distinguish between an alert being queued, transmitted, acknowledged, and received by its intended recipient.

## Error handling and feedback

The following are proposed:

- LED or haptic feedback for initiation, delivery attempt, and failure.
- Retry limits with bounded time.
- Modem reset after fatal or persistent errors.
- Separate LoRa, LTE, and GNSS fault states.
- Serial diagnostics in development mode.
- Watchdog and recovery handling.
- No false display of "SOS delivered" without transport confirmation.

## Application integration

No mobile application or web recipient system is evidenced.

Potential integration includes:

- SMS recipient configuration.
- Meshtastic message display.
- Local configuration interface.
- A later mobile or web application.
- Device status and battery reporting.

These remain ideas until investigated and approved.

## Current software evidence summary

| Area | Evidence/status |
|---|---|
| ESP32-S3 firmware upload | Demonstrated |
| USB serial output | Demonstrated |
| A7670E AT-command communication | Demonstrated |
| Modem identification | Demonstrated |
| GNSS position acquisition | Not demonstrated |
| GNSS receiver power-on | Not confirmed |
| LTE registration | Not tested |
| SMS transmission | Not tested |
| LoRa driver or radio communication | Not tested |
| SOS state machine | Conceptual |
| Power management firmware | Not implemented |
| End-to-end SOS delivery | Not tested |

## Outstanding software investigations

- Confirm the long-term development environment: Arduino or ESP-IDF.
- Establish a maintainable firmware project structure.
- Verify A7670E AT-command support and GNSS command behaviour against the correct manual.
- Test GNSS power-on and position acquisition.
- Test LTE registration and SMS using an appropriate SIM.
- Integrate and test the Wio-SX1262 once received.
- Investigate Meshtastic compatibility for the actual LoRa hardware.
- Define transport acknowledgement and fallback behaviour.
- Develop and test the SOS state machine.
- Measure firmware power consumption and sleep behaviour.

## Reference handling

- Software research should link to the relevant registered hardware, chipset, library, protocol, and manufacturer documentation references.
- References for the Waveshare ESP32-S3/A7670E and Wio-SX1262 must be associated with the correct products.
- Meshtastic documentation should be recorded separately from custom LoRa protocol research.
- Initial test results should be linked to testing records and supporting evidence.
- Recording a software approach here does not approve it for a Feature Version or Master.
- Feature Versions and Master maintain their own separate reference lists.