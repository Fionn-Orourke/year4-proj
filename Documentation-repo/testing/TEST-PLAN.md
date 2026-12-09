# Test Plan

**Status:** Active. Initial LTE, SMS and GNSS tests have been demonstrated. Further characterisation and system-level testing remain outstanding.

## TEST-001 - A7670E Irish LTE and SMS test

- **Status:** Passed - initial bench demonstration.
- **Date:** 9 December 2026.
- **Objective:** Determine whether the A7670E board can register on an Irish cellular network and successfully transmit an SMS.
- **Hardware:** Waveshare ESP32-S3-A7670E-4G development board, SIM and cellular antenna.
- **Network:** Three Ireland.
- **Software:** Arduino diagnostic sketch using the A7670E AT-command interface.
- **Method:**
  1. Initialise the ESP32-S3 and A7670E modem.
  2. Verify modem identification.
  3. Check SIM readiness.
  4. Check cellular signal quality.
  5. Check LTE network registration.
  6. Check packet-service attachment.
  7. Configure SMS text mode.
  8. Send a test SMS to a controlled recipient.
  9. Confirm reception on the destination handset.
- **Observed results:**

| AT command | Result | Interpretation |
|---|---|---|
| `AT+SIMCOMATI` | A7670E-FASE | Modem identified |
| `AT+CPIN?` | `READY` | SIM ready |
| `AT+CSQ` | `25,99` | Good reported signal |
| `AT+CEREG?` | `0,1` | Registered on home network |
| `AT+COPS?` | `27205,7` | Three Ireland, LTE |
| `AT+CGATT?` | `1` | Packet-service attached |
| `AT+CMGF?` | `1` | SMS text mode enabled |
| `AT+CMGS` | `+CMGS: 1`, `OK` | SMS accepted for submission |

- **Actual result:** The modem registered on Three Ireland and successfully submitted the test SMS. The destination handset received the message, confirming actual SMS reception.
- **Conclusion:** Initial LTE registration and end-to-end SMS delivery demonstrated.
- **Limitations:** Only an initial bench test has been completed. Repeated tests, different coverage conditions, transmission timing, network reliability and peak current have not been characterised.

## TEST-002 - LTE peak current and brownout test

- **Status:** Planned.
- **Objective:** Measure modem and system peak current and power-stage behaviour.
- **Hardware:** ESP32-S3-A7670E-4G development board and selected power supply or battery configuration.
- **Equipment:** Programmable power supply, oscilloscope, current probe or suitable high-speed current measurement equipment.
- **Method:**
  1. Measure idle current.
  2. Measure startup current.
  3. Measure network registration current.
  4. Measure GNSS acquisition current.
  5. Measure SMS transmission current.
  6. Monitor supply voltage during modem activity.
  7. Identify any resets or brownout events.
- **Acceptance:** Voltage and current must remain within the approved hardware operating limits without unexpected resets. Numerical limits remain to be established.
- **Actual:** Not performed.

## TEST-003 - LoRa range and reliability test

- **Status:** Planned - awaiting Wio-SX1262 hardware.
- **Objective:** Characterise LoRa communication range and packet reliability under recorded conditions.
- **Hardware:** Intended Wio-SX1262 for XIAO hardware and a compatible receiving radio.
- **Method:**
  1. Verify radio initialisation.
  2. Configure the selected frequency and radio parameters.
  3. Transmit test packets.
  4. Record received packets and packet-loss rate.
  5. Record RSSI and SNR.
  6. Repeat at increasing distances.
  7. Investigate performance in different terrain and obstruction conditions.
- **Expected result:** A documented packet-success and communication-range profile under specified test conditions.
- **Acceptance:** Target distance and packet-success threshold require confirmation.
- **Actual:** Not performed. No LoRa packet transmission or reception has yet been demonstrated.
- **Note:** Earlier Core1262-868M research is historical. The current intended LoRa hardware is Wio-SX1262. Test results must identify the actual radio used.

## TEST-004 - GNSS and cellular coexistence

- **Status:** Planned.
- **Objective:** Determine whether LTE activity affects GNSS acquisition, stability or position accuracy.
- **Hardware:** Waveshare ESP32-S3-A7670E-4G development board, GNSS antenna and SIM.
- **Method:**
  1. Record a GNSS-only baseline.
  2. Record an LTE-only baseline.
  3. Operate GNSS and LTE simultaneously.
  4. Perform SMS transmissions during GNSS operation.
  5. Compare satellite information, fix availability and position stability.
  6. Repeat under consistent test conditions.
- **Expected result:** Documented evidence of GNSS performance during cellular activity.
- **Acceptance:** Acceptable position stability and acquisition performance require defined criteria.
- **Actual:** Not performed. GNSS and LTE have been demonstrated separately, but simultaneous operation has not been evaluated.

## TEST-005 - SOS end-to-end latency

- **Status:** Planned.
- **Objective:** Measure the time between SOS activation and confirmed alert reception.
- **Method:**
  1. Activate the SOS input.
  2. Record activation time.
  3. Record GNSS acquisition time.
  4. Record communication transmission time.
  5. Record recipient reception or acknowledgement time.
  6. Repeat for each implemented communication path.
- **Expected result:** Measured alert-delivery latency for each supported transport.
- **Acceptance:** Target latency requires project-owner confirmation.
- **Actual:** Not performed. The complete SOS workflow has not been implemented.

## TEST-006 - Battery runtime and power consumption

- **Status:** Planned.
- **Objective:** Measure system power consumption and operating runtime under representative conditions.
- **Method:**
  1. Measure idle and sleep current.
  2. Measure GNSS acquisition current.
  3. Measure LTE registration and SMS transmission current.
  4. Measure LoRa transmission and reception current once implemented.
  5. Measure combined operating current.
  6. Estimate and verify runtime using the selected battery.
- **Equipment:** Battery monitor and suitable current measurement equipment.
- **Acceptance:** Minimum runtime target requires confirmation.
- **Actual:** Not performed. Initial development tests do not establish battery runtime or power efficiency.

## TEST-007 - Antenna and interface verification

- **Status:** Planned.
- **Objective:** Verify antenna connections, hardware interfaces and RF configuration.
- **Method:**
  1. Verify LTE antenna connection.
  2. Verify GNSS antenna connection.
  3. Verify LoRa antenna and frequency compatibility.
  4. Confirm electrical interface pin mapping.
  5. Inspect connectors and physical installation.
  6. Record any signal or connectivity issues.
- **Expected result:** Documented and verified hardware connections.
- **Acceptance:** All selected antennas and interfaces must be compatible with their respective modules.
- **Actual:** Not performed as a complete verification test. Initial GNSS and LTE operation has been demonstrated, but a full antenna and interface verification has not been completed.

## TEST-008 - Solar charging characterisation

- **Status:** Planned - subject to confirmation of solar charging in the project design.
- **Objective:** Evaluate charging performance and battery behaviour if solar charging is included.
- **Method:**
  1. Verify charging circuit compatibility.
  2. Measure charging voltage and current.
  3. Evaluate charging under different light conditions.
  4. Monitor battery voltage and temperature.
  5. Verify charging protection and operating limits.
- **Acceptance:** Charging performance and battery safety limits must be established.
- **Actual:** Not performed.

## TEST-009 - False SOS activation

- **Status:** Planned.
- **Objective:** Evaluate button behaviour and prevent accidental SOS activation.
- **Method:**
  1. Test short button presses.
  2. Test long button presses.
  3. Test accidental contact and repeated presses.
  4. Evaluate debounce behaviour.
  5. Evaluate any cancellation mechanism.
  6. Record false activations.
- **Acceptance:** Acceptable false-activation rate and activation behaviour require confirmation.
- **Actual:** Not performed. SOS button behaviour has not been implemented or tested.

## TEST-010 - GNSS acquisition and position reporting

- **Status:** Passed - initial 3D fix demonstration.
- **Date:** 8 December 2026.
- **Objective:** Verify that the A7670E GNSS receiver can be powered on and return a valid position fix.
- **Hardware:** Waveshare ESP32-S3-A7670E-4G development board and GNSS antenna.
- **Software:** Arduino GNSS diagnostic sketch using the A7670E AT-command interface.
- **Method:**
  1. Initialise the modem serial interface.
  2. Enable GNSS using `AT+CGNSSPWR=1`.
  3. Query GNSS status using `AT+CGNSSPWR?`.
  4. Request position information using `AT+CGNSSINFO`.
  5. Observe the receiver while it acquires satellites.
  6. Record the first valid position response.
- **Observed results:**
  - `AT+CGNSSPWR=1` returned `OK`.
  - `AT+CGNSSPWR?` returned `+CGNSSPWR: 1,0,1,0`.
  - Initial position queries returned empty fields while acquiring satellites.
  - A subsequent query returned a valid 3D fix.
  - The receiver reported GPS and BeiDou satellite information.
  - Latitude, longitude, altitude and position-quality information were returned.
- **Actual result:** A valid GNSS 3D position fix was obtained.
- **Conclusion:** GNSS receiver power-on and initial position acquisition demonstrated.
- **Limitations:** Exact coordinates are excluded from this record. TTFF, position accuracy, repeatability, indoor performance and continuous tracking have not been measured.

## Future Testing

The following tests may be added when the relevant functionality is developed:

- GNSS time-to-first-fix and accuracy characterisation.
- GNSS and LTE simultaneous operation.
- LoRa packet acknowledgement and retry handling.
- LoRa and LTE fallback behaviour.
- SMS containing GNSS position information.
- Complete SOS workflow.
- Low-battery SOS operation.
- Extended operating and reliability testing.

## Test Evidence Policy

- A test must only be marked Passed or Failed when supported by actual evidence.
- Partial demonstrations must be identified as such and must not imply that the complete system has passed.
- Record the date, hardware, software, test conditions, method and actual results.
- Retain relevant serial logs, photographs, screenshots and measurements.
- Remove personal identifiers, phone numbers, SIM identifiers, IMEI values and precise private location information from public documentation.
- Link test results to related hardware, software, activity and decision records where appropriate.
- Existing repository tests are software tests of documentation processors. They are not hardware or firmware tests of the SOS tracker.