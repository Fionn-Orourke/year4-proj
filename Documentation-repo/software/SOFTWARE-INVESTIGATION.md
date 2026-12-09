# Software Investigation Record

**Status:** Active investigation and development. ESP32-S3 firmware upload, A7670E AT-command communication, LTE network registration, SMS delivery and GNSS position acquisition have been demonstrated. The complete SOS application and LoRa communication system have not yet been implemented.

## Development Environment

### Confirmed development setup

The project has been developed using Arduino IDE and the Espressif ESP32 Arduino core.

| Item | Configuration / Result |
|---|---|
| IDE | Arduino IDE |
| Board package | esp32 by Espressif Systems |
| Selected board | ESP32S3 Dev Module |
| Current development computer | Windows 11 |
| Current serial port | COM14 |
| Serial Monitor baud rate | 115200 |
| Modem UART baud rate | 115200 |
| Modem UART RX | GPIO17 |
| Modem UART TX | GPIO18 |
| Modem power control | GPIO21 |
| Modem power-control level | HIGH |
| Flash size | 16MB |
| Firmware upload | Successful |
| Modem communication | Successful |

The ESP32-S3 communicates with the A7670E modem through hardware UART using `HardwareSerial(1)`.

The following configuration has been used in the diagnostic sketches:

```cpp
#define MODEM_RX 17
#define MODEM_TX 18
#define MODEM_POWER 21

HardwareSerial modem(1);

modem.begin(115200, SERIAL_8N1, MODEM_RX, MODEM_TX);
```

GPIO21 is configured as an output and driven HIGH during modem initialisation.

The board was initially configured with an incorrect 32MB flash setting on the Windows 11 computer. This caused a flash initialisation error because the board uses 16MB flash. Selecting 16MB resolved the issue.

The COM port is specific to the development computer and may change when the board is connected to another USB port or computer.

### Modem identification

The `AT+SIMCOMATI` command was used to identify the modem.

Observed identification:

- Manufacturer: SIMCOM
- Model: A7670E-FASE
- Firmware revision: A011B05A7670M7_F

This confirms communication between the ESP32-S3 and the A7670E modem.

## Arduino Diagnostic Sketches

Three diagnostic sketches are currently present in the local Arduino directory.

| Sketch | Purpose |
|---|---|
| `arduino/gnss_test/gnss_test.ino` | Initial modem identification, GNSS initialisation and SMS configuration checks |
| `arduino/lte_test/lte_test.ino` | LTE modem diagnostics and SMS transmission |
| `arduino/sketch_dec8b/sketch_dec8b.ino` | Repeated GNSS position and receiver-status monitoring |

These sketches are development and testing tools. They are not yet the final project firmware.

The SMS test sketch contains a recipient-number configuration. Any personal phone number must be removed from source code before committing or publishing the sketch. Recipient details should be entered locally during testing.

## Cellular Software Investigation

### Modem initialisation and SIM status

The following AT commands were used to investigate the cellular connection:

| Command | Observed result | Interpretation |
|---|---|---|
| `AT` | `OK` | Modem responds |
| `AT+SIMCOMATI` | A7670E-FASE identification | Modem identified |
| `AT+CPIN?` | `+CPIN: READY` | SIM recognised and ready |
| `AT+CSQ` | `+CSQ: 25,99` | Good reported signal level |
| `AT+CEREG?` | `+CEREG: 0,1` | Registered on home LTE network |
| `AT+COPS?` | `+COPS: 0,2,"27205",7` | Three Ireland, LTE access technology |
| `AT+CGATT?` | `+CGATT: 1` | Packet-service attachment confirmed |

The modem successfully registered on the Three Ireland LTE network.

The `CSQ` result of 25 indicates a good received signal level. It is a modem-reported signal quality value and should not be treated as a complete measurement of network reliability.

Packet-service attachment was confirmed. However, this does not establish that an internet connection or application-level data session is working.

### SMS configuration

The modem was initially operating in PDU SMS mode.

The following command selected text mode:

```text
AT+CMGF=1
```

The configuration was checked using:

```text
AT+CMGF?
```

Observed response:

```text
+CMGF: 1

OK
```

The SMS service-centre configuration was also queried using `AT+CSCA?`. A service-centre address was returned. The actual address is excluded from this public development record.

### SMS transmission test

A dedicated Arduino sketch was used to send a test SMS through the A7670E modem.

The test sequence:

1. Initialise the ESP32-S3 and modem UART.
2. Enable the modem using GPIO21.
3. Configure SMS text mode.
4. Issue the `AT+CMGS` command with the test recipient.
5. Wait for the modem's message-entry prompt.
6. Send the test message.
7. Terminate the message using Ctrl-Z (`0x1A`).
8. Check the modem response.

The modem returned:

```text
+CMGS: 1

OK
```

The test SMS was subsequently confirmed as received on the destination mobile phone.

**Result: Successful end-to-end SMS delivery confirmed by the recipient handset.**

This demonstrates that the modem can submit an SMS through the tested network and that the message reached the intended handset.

It does not yet demonstrate automated SOS message generation, GNSS-coordinate transmission, delivery acknowledgement handling within the project firmware, or successful operation under low-battery conditions.

## GNSS Software Investigation

### GNSS initialisation

GNSS functionality was investigated using the A7670E modem's AT-command interface.

The receiver was enabled using:

```text
AT+CGNSSPWR=1
```

The modem returned:

```text
OK
```

The receiver status was subsequently checked using:

```text
AT+CGNSSPWR?
```

Observed response:

```text
+CGNSSPWR: 1,0,1,0
```

This indicates that GNSS power was enabled.

### GNSS position acquisition

The command `AT+CGNSSINFO` was used to retrieve GNSS information.

Initial queries returned empty position fields while the receiver was acquiring satellites.

A subsequent query returned a valid position record:

```text
+CGNSSINFO: 3,12,,02,00,[REDACTED]
```

The result indicated:

- Fix type: 3D position fix.
- GPS satellites: 12.
- BeiDou satellites: 2.
- Galileo satellites: 0.
- Valid latitude and longitude fields.
- Altitude and movement information returned.
- Position dilution-of-precision values returned.

**Result: Successful GNSS 3D position fix demonstrated.**

The exact coordinates and other precise location information have been omitted from this repository record.

This test establishes that the receiver can acquire and report a position. It does not establish GNSS accuracy, repeatability, time to first fix (TTFF), continuous tracking performance, or indoor reception capability.

### GNSS software areas requiring further investigation

- Position parsing and validation.
- Fix acquisition timeout.
- Satellite visibility monitoring.
- Position accuracy assessment.
- Last-known-position handling.
- GNSS power management.
- GNSS and LTE coexistence.
- Position formatting for SMS and LoRa messages.

## LoRa Software Investigation

The intended LoRa hardware investigation is centred on the Wio-SX1262 for XIAO.

The module has been ordered but has not yet been received and tested.

Software areas requiring investigation include:

- SPI communication.
- Radio initialisation and configuration.
- Driver and library compatibility.
- LoRa packet encoding and decoding.
- Frequency and spreading-factor configuration.
- Transmission and reception handling.
- RSSI and SNR reporting.
- Acknowledgement and retry handling.
- Radio sleep modes and power management.
- Regulatory requirements for the selected frequency variant.

No LoRa radio initialisation, packet transmission or reception has yet been demonstrated.

The earlier Waveshare Core1262-868M investigation is retained as historical research. Its software assumptions must not automatically be applied to the Wio-SX1262.

## Meshtastic Investigation

Meshtastic remains a possible integration approach rather than a confirmed implementation.

Further investigation is required into:

- Compatibility with the selected Wio-SX1262 hardware.
- Supported radio drivers and interfaces.
- Channel and encryption configuration.
- Message format and delivery behaviour.
- Battery consumption.
- Suitability of existing Meshtastic infrastructure.
- Whether the platform supports the required SOS communication behaviour.

Meshtastic compatibility must be established using the actual selected hardware before an implementation decision is made.

## SOS Application Logic

The following software architecture is proposed for investigation:

1. Boot and hardware initialisation.
2. Hardware self-check.
3. Idle or low-power state.
4. SOS button detection and debounce.
5. Optional cancellation interval.
6. GNSS position acquisition.
7. Communication transport selection.
8. LoRa or LTE message preparation.
9. Transmission and retry handling.
10. Local status feedback.
11. Fault handling and recovery.

This is a conceptual architecture only. The SOS state machine has not yet been implemented or tested.

## Communication and Fallback Logic

The communication priority remains unresolved.

Potential approaches include:

- LoRa-first with LTE fallback.
- LTE-first with LoRa fallback.
- Parallel transmission over both communication paths.
- Configurable communication selection.
- Store-and-forward when neither path is available.

The software architecture should distinguish between:

- Message created.
- Message queued.
- Transmission attempted.
- Modem or radio accepting the message.
- Network or radio acknowledgement received.
- Intended recipient receiving the alert.

A modem returning `OK` or `+CMGS` does not, by itself, prove that the intended recipient received the message. The SMS test in this investigation was additionally confirmed by the recipient handset.

## Power Management Software

Potential software functions include:

- ESP32-S3 deep sleep.
- Interrupt-based wake-up.
- Modem power-state control.
- GNSS acquisition scheduling.
- LoRa radio sleep modes.
- Battery voltage monitoring.
- Low-battery alert policy.
- Power-aware communication retries.
- Watchdog and fault recovery.

No battery runtime, current consumption, sleep-mode performance or complete low-power operating cycle has yet been measured.

## Error Handling and Feedback

Potential implementation requirements include:

- Separate GNSS, LTE and LoRa error states.
- Modem initialisation timeout.
- Network registration timeout.
- SMS submission failure handling.
- Radio transmission timeout.
- Bounded retry and backoff.
- Duplicate-alert prevention.
- Watchdog recovery.
- LED or haptic feedback.
- Development-mode serial diagnostics.

The system must not indicate that an SOS has been delivered unless the relevant delivery evidence supports that status.

## Current Software Evidence Summary

| Area | Status |
|---|---|
| ESP32-S3 firmware upload | Demonstrated |
| USB serial communication | Demonstrated |
| A7670E AT-command communication | Demonstrated |
| Modem identification | Demonstrated |
| SIM recognition | Demonstrated |
| Three Ireland LTE registration | Demonstrated |
| Packet-service attachment | Demonstrated |
| SMS text-mode configuration | Demonstrated |
| SMS transmission | Demonstrated |
| Actual SMS handset reception | Confirmed |
| GNSS receiver power-on | Demonstrated |
| GNSS 3D position fix | Demonstrated |
| GNSS accuracy and repeatability | Not tested |
| GNSS time to first fix | Not measured |
| Mobile data / internet connection | Not tested |
| LoRa driver integration | Not tested |
| LoRa packet transmission and reception | Not tested |
| Meshtastic integration | Not tested |
| SOS state machine | Conceptual |
| Power-management firmware | Not implemented |
| Complete end-to-end SOS workflow | Not tested |

## Outstanding Software Investigations

1. Decide whether Arduino IDE or ESP-IDF will be used for the main firmware.
2. Establish a maintainable firmware structure and version-control approach.
3. Develop reusable A7670E modem communication functions.
4. Implement structured modem response and error handling.
5. Investigate GNSS accuracy, TTFF and repeatability.
6. Test GNSS and LTE coexistence.
7. Test mobile data and APN configuration if required.
8. Receive and integrate the Wio-SX1262.
9. Investigate LoRa driver and library compatibility.
10. Investigate Meshtastic compatibility with the actual hardware.
11. Design and implement the SOS state machine.
12. Define communication fallback and acknowledgement behaviour.
13. Investigate battery monitoring and low-power operation.
14. Perform an end-to-end SOS workflow test.

## Reference Handling

Relevant external technical references should be registered in the central reference system and linked to the appropriate investigation records.

Current relevant references include:

- REF-008: Waveshare ESP32-S3-A7670E-4G Product Overview.
- REF-009: Wio-SX1262 Introduction.
- REF-010: LAMBDA68 LoRa Transceiver Datasheet.
- REF-011: A76XX Series AT Command Manual, Version 1.09.

References must be associated with the correct hardware and software subject. The LAMBDA68 reference must not be treated as documentation for the Wio-SX1262.

Development test results are project-generated evidence and should be recorded in the testing documentation rather than treated as external references.

Recording a software approach in this investigation does not approve it for a Feature Version or Master. Feature Versions and Master must maintain their own separate reference lists.