# Research Index

**Status:** Active research register  
**Last reviewed:** 9 December 2026

This document indexes the research being carried out for the Multi-Bearer Wireless Safety Communicator project.

Research findings do not automatically constitute approved requirements, features or architecture decisions.

## 1. Reference management

The authoritative reference register is:

- [Reference Index](../references/INDEX.md)
- [Reference Inbox](../references/inbox/REFERENCES.md)

Existing reference records:

| Reference | Subject |
|---|---|
| REF-001 | Semtech SX1276 |
| REF-002 | SOSync emergency communication concept |
| REF-003 | Sigfox technology |
| REF-004 | Cellular LPWAN |
| REF-005 | The Things Network Ireland |
| REF-006 | GSM communications |
| REF-007 | Recovered project history |
| REF-008 | Waveshare ESP32-S3-A7670E-4G technical documentation |
| REF-009 | Seeed Wio-SX1262 |
| REF-010 | RF Solutions LAMBDA68 datasheet |
| REF-011 | SIMCom A76XX AT Command Manual |
| REF-012 | Waveshare ESP32-S3-A7670E-4G product page — pending registration |
| REF-013 | Mayo Mesh coverage map — pending registration |

REF-012 and REF-013 are proposed IDs until the reference processor confirms their allocation.

## 2. Hardware research

| Research area | Current position | Outstanding work |
|---|---|---|
| Main controller | Waveshare ESP32-S3-A7670E-4G received and tested | Further integration and power testing |
| Cellular modem | A7670E LTE registration demonstrated | Reliability, coverage and data connectivity |
| GNSS | Valid 3D position fix demonstrated | Accuracy, TTFF and repeatability |
| LoRa | Wio-SX1262 for XIAO is intended hardware | Delivery, pinout and integration |
| Alternative LoRa hardware | LAMBDA68-9D received incorrectly | Separate technical evaluation only |
| Antennas | GNSS ceramic antenna used successfully for initial fix | Cellular and LoRa antenna verification |
| Battery | No final selection verified | Capacity, protection, current and runtime |
| Enclosure | Conceptual investigation | Mechanical and environmental testing |

Main record: [Hardware Investigation](../hardware/HARDWARE-INVESTIGATION.md).

## 3. Cellular research

The Waveshare A7670E platform has demonstrated:

- AT-command communication.
- SIM recognition.
- Three Ireland LTE registration.
- Good reported signal during testing.
- Packet-service attachment.
- SMS text-mode configuration.
- Successful SMS transmission and reception.

Outstanding research:

- LTE coverage in intended hiking locations.
- SIM provisioning and service limitations.
- Mobile data and APN configuration.
- SMS delivery reliability.
- Recovery after network loss.
- Peak current during transmission.
- Simultaneous cellular and GNSS operation.

Main record: [Software Investigation](../software/SOFTWARE-INVESTIGATION.md).

## 4. GNSS research

A valid GNSS 3D position fix was obtained on 8 December 2026.

Outstanding research:

- Time to first fix.
- Position accuracy.
- Repeatability.
- Performance under obstructed sky conditions.
- Continuous tracking.
- Cellular and GNSS coexistence.
- Antenna performance.

Main records:
- [Hardware Investigation](../hardware/HARDWARE-INVESTIGATION.md)
- [Software Investigation](../software/SOFTWARE-INVESTIGATION.md)
- [Test Plan](../testing/TEST-PLAN.md)

## 5. LoRa and community network research

The intended LoRa hardware is the Wio-SX1262 for XIAO.

Research areas:

- SX1262 radio operation.
- SPI communication.
- 868 MHz configuration and regulatory requirements.
- Antenna selection.
- Range and packet reliability.
- Meshtastic compatibility.
- MeshCore compatibility.
- Existing Irish community infrastructure.

### Mayo Mesh

Source: https://mayomesh.net/coverage/

The Mayo Mesh coverage map is a research source for investigating existing community mesh infrastructure in Ireland.

Questions to investigate:

1. What radio hardware and firmware does the network use?
2. Which frequency and regional configuration are used?
3. Is the network based on MeshCore?
4. Are compatible nodes present in areas relevant to hiking?
5. Can the intended Wio-SX1262 hardware communicate with the network?
6. Does the network provide a suitable route for emergency messages?
7. What limitations apply to coverage, infrastructure availability and message delivery?

A coverage map is not proof of connectivity from the project hardware. Actual compatibility and field testing are required.

Main records:
- [Hardware Investigation](../hardware/HARDWARE-INVESTIGATION.md)
- [Software Investigation](../software/SOFTWARE-INVESTIGATION.md)

## 6. Power and battery research

No complete power assessment has been performed.

Research requirements:

- ESP32-S3 operating current.
- A7670E idle and transmission current.
- GNSS operating current.
- LoRa receive and transmission current.
- Combined operating current.
- Battery capacity and discharge rating.
- Charging and protection circuitry.
- Expected operating runtime.
- Sleep and low-power modes.

## 7. Software research

| Area | Investigation |
|---|---|
| ESP32-S3 | Arduino IDE and ESP32 board package |
| Modem interface | Hardware UART and AT commands |
| SMS | Text mode, message submission and reception |
| GNSS | GNSS power and position acquisition |
| LoRa | SX1262 driver and SPI interface |
| SOS logic | Activation, cancellation and alert workflow |
| Communication | Transport selection and fallback |
| Power management | Sleep, wake-up and battery monitoring |

## 8. Testing and evidence

Testing records are maintained separately from general research.

See:
- [Test Plan](../testing/TEST-PLAN.md)
- [Risk Register](../risks/PROBLEM-RISK-REGISTER.md)
- [Decision Log](../decisions/DECISION-LOG.md)
- [Project Timeline](../progress/PROJECT-TIMELINE.md)

Only completed tests supported by evidence should be marked Passed.

## 9. Research governance

1. Preserve original sources and their reference IDs.
2. Keep unverified information clearly labelled.
3. Separate manufacturer claims from measured results.
4. Record limitations and contradictory specifications.
5. Link research to related tests and decisions.
6. Retain historical research when a component or approach is superseded.
7. Do not treat research as approval for a Feature Version.
8. Maintain independent reference lists for each Feature Version and Master.