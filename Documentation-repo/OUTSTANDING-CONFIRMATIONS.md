# Outstanding Confirmations

**Last reviewed:** 9 December 2026  
**Status:** Active  
**Purpose:** Track project-owner decisions and technical questions that remain unresolved. An item is not considered confirmed until supported by an explicit decision or suitable evidence.

---

## 1. Project-owner decisions

These require a decision from the project owner. They must not be assumed from research or successful component tests.

| ID | Decision required | Current position |
|---|---|---|
| OC-001 | What is the primary communication method for an emergency message? | Open: LTE and LoRa roles need to be defined. |
| OC-002 | Should the system use the second communication method as an automatic fallback? | Open: fallback behaviour and switching conditions are not defined. |
| OC-003 | Who should receive an SOS message? | Open: recipient configuration is not finalised. |
| OC-004 | Should the system use an existing Meshtastic network, another mesh implementation, or a standalone LoRa link? | Open: investigate technical compatibility and project scope. |
| OC-005 | Is solar charging part of the intended system? | Open: do not treat as a confirmed requirement. |
| OC-006 | What is the target emergency-message delivery time? | Open: define a measurable target. |
| OC-007 | What communication range should the system aim to demonstrate? | Open: define a realistic test target. |
| OC-008 | What minimum battery runtime is required? | Open: define a target before selecting the final battery. |
| OC-009 | What enclosure and environmental protection are required? | Open: define expected operating conditions. |
| OC-010 | What GNSS accuracy and position-fix time are acceptable? | Open: establish measurable targets. |

### Hardware and version approval

| ID | Decision required | Current position |
|---|---|---|
| OC-011 | Should the Waveshare ESP32-S3-A7670E-4G be included in a Feature Version? | Not approved. Hardware testing has begun; formal version inclusion requires permission. |
| OC-012 | Should the Wio-SX1262 be included in a Feature Version? | Not approved. Its suitability and integration still require verification. |
| OC-013 | Should any proposed Feature Version be incorporated into the Master? | Not approved. Requires a separate explicit decision. |

**Version-control rule:** Research, testing, and discussion do not automatically approve a component or feature. Ask the project owner before recording any item as part of a Feature Version or Master. Maintain a separate reference list for each approved version and an independent reference list for Master.

---

## 2. Technical questions requiring investigation

### Cellular communication

- Confirm the A7670E's supported LTE bands against the intended operating networks.
- Establish the SIM's provisioning, service restrictions, and long-term suitability.
- Determine whether packet-data connectivity and the required APN configuration work.
- Test SMS delivery repeatedly, including under weaker signal conditions.
- Investigate modem recovery after loss of registration or network connection.
- Measure modem current consumption, particularly during transmission.
- Investigate simultaneous cellular and GNSS operation.

**Evidence already obtained:** SIM recognition, Three Ireland LTE registration, packet-service attachment, and successful SMS reception on a test handset. These results do not establish reliable operation in all conditions.

### GNSS

- Measure time to first fix (TTFF) under documented conditions.
- Repeat position-fix tests to assess consistency.
- Assess position accuracy against a known reference.
- Investigate performance with obstructed sky visibility.
- Test continuous position updates.
- Investigate GNSS performance while cellular communication is active.
- Confirm antenna suitability and placement.

**Evidence already obtained:** A GNSS 3D position fix using the A7670E module. Accuracy, TTFF, repeatability, and simultaneous-operation performance remain unverified.

### LoRa and mesh networking

- Confirm the exact Wio-SX1262 hardware variant and operating frequency.
- Verify pinout, SPI interface, antenna connection, and ESP32-S3 compatibility.
- Identify suitable firmware and library support.
- Investigate Meshtastic and other mesh-network compatibility.
- Determine whether Mayo Mesh coverage is relevant to the intended operating area.
- Test direct LoRa communication before attempting mesh integration.
- Measure range, packet delivery, and reliability under different conditions.
- Investigate applicable 868 MHz operating restrictions.

A published coverage map is an indication of reported network coverage, not proof that this project can connect to that network.

### Power system

- Establish the board's actual operating and peak current requirements.
- Identify battery capacity and protection requirements.
- Measure current during idle, GNSS operation, LTE registration, and SMS transmission.
- Estimate and then test practical battery runtime.
- Investigate charging requirements and power-management behaviour.
- Revisit solar charging only if it is confirmed as part of the project scope.

### Mechanical and environmental design

- Determine enclosure dimensions and mounting requirements.
- Investigate antenna placement and potential interference.
- Establish required water and dust protection.
- Consider access to charging, programming, and maintenance connections.
- Assess suitability for the intended outdoor use.

---

## 3. Evidence still required

| ID | Evidence required | Status |
|---|---|---|
| EV-001 | Repeatable GNSS TTFF measurements | Outstanding |
| EV-002 | GNSS accuracy assessment against a known reference | Outstanding |
| EV-003 | Repeated SMS delivery tests | Outstanding |
| EV-004 | Cellular data/APN connectivity test | Outstanding |
| EV-005 | LTE and GNSS simultaneous-operation test | Outstanding |
| EV-006 | LoRa point-to-point communication test | Outstanding |
| EV-007 | LoRa range and packet-delivery measurements | Outstanding |
| EV-008 | Power-consumption measurements | Outstanding |
| EV-009 | Battery runtime test | Outstanding |
| EV-010 | Complete SOS workflow test, including position information | Outstanding |
| EV-011 | Photographs and records of the hardware test setup | Outstanding |
| EV-012 | Firmware and sketch versions associated with each test | Outstanding |

---

## 4. Historical and superseded questions

- **Core1262-868M:** This was an earlier LoRa hardware possibility. The current investigation has moved towards the Wio-SX1262. Retain the Core1262 research as historical evidence, but do not treat it as the current intended hardware.
- **Initial GNSS test:** A 3D fix has now been obtained. Further performance testing remains outstanding.
- **Initial cellular registration and SMS:** Registration and a test SMS have succeeded. Reliability, data connectivity, and complete SOS operation remain outstanding.

---

## 5. Review rule

When an item is resolved:

1. Record the decision or test result in the appropriate project document.
2. Link the supporting evidence or reference.
3. Update this register.
4. Keep unresolved assumptions clearly marked.
5. Obtain explicit permission before promoting a proposed feature or component into a Feature Version or Master.