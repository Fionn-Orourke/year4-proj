# Project Ideas and Evolution

**Status:** Exploratory and historical ideas. No new ideas in this document are automatically approved for a Feature Version or Master.

## 1. Original project direction

The project originally began as a broad investigation into a wireless safety system using embedded electronics and low-power wireless communication.

The initial areas of interest included:

- LoRa wireless communication.
- Meshtastic networks and existing infrastructure.
- Wireless safety alerts.
- Battery-powered embedded devices.
- Low-power operation.
- Wireless networking and reliability.

The original concept is preserved in [Project-Concept.md](Project-Concept.md).

## 2. Development towards a hiking SOS tracker

The project subsequently developed towards a more specific application:

**A portable hiking safety device capable of communicating an SOS alert and location information using wireless communication.**

The recovered direction introduced several possible capabilities:

- SOS activation through a physical interface.
- GNSS position acquisition.
- LoRa communication with nearby devices or network infrastructure.
- LTE/SMS communication as an alternative alert path.
- Battery-powered operation.
- Local status and alert feedback.

This represents the recovered direction of the project, not an approved final specification.

## 3. Communication architecture ideas

Several communication approaches have been considered.

### LoRa-based communication

Use LoRa to transmit compact emergency alerts and potentially communicate through nearby devices.

Possible approaches:

- Direct device-to-device communication.
- Relay through nearby LoRa nodes.
- Integration with existing Meshtastic infrastructure.
- A custom protocol designed specifically for SOS messages.

### LTE/SMS communication

Use cellular communication to send an emergency SMS containing relevant information, potentially including GNSS coordinates.

Questions include:

- Irish network compatibility.
- SMS availability and reliability.
- Coverage in remote hiking areas.
- Power consumption during network registration and transmission.

### Hybrid communication

Combine LoRa and LTE to provide alternative communication paths.

Possible policies include:

- LoRa first, LTE fallback.
- LTE first, LoRa fallback.
- Both transports operating independently.
- Configurable communication priorities.

The final communication priority remains unresolved.

## 4. Hardware architecture ideas

The project has investigated different combinations of microcontrollers, cellular modules and LoRa radios.

### Current intended hardware investigation

- **Waveshare ESP32-S3 A7670E 4G Development Board:** Received and undergoing testing. Intended controller, LTE and GNSS platform.
- **Wio-SX1262 for XIAO:** Ordered from Paradisetronic.com. Intended LoRa module, awaiting correct delivery and testing.

These are the current intended hardware directions, not fully validated components.

### Historical and alternative hardware

Earlier investigations included:

- Waveshare Core1262-868M.
- Nordic nRF9151 with MDBT50Q-U1MV2 and a custom PCB.
- LILYGO cellular development boards.
- Makerfabs ESP32-S3 cellular boards.
- Ebyte E220-900M22S.
- Bare LLCC68-based modules.
- Other LoRa and wireless radio modules.

These alternatives are retained to preserve the project's hardware research history.

### Incorrectly supplied component

RF Solutions LAMBDA68-9D was received instead of the ordered Wio-SX1262.

It is not the intended LoRa component and is retained as a separate evaluation and research item.

Detailed component history is maintained in [HARDWARE-INVESTIGATION.md](../hardware/HARDWARE-INVESTIGATION.md).

## 5. Software and firmware ideas

Potential software development areas include:

- ESP32-S3 firmware.
- State-machine-based SOS handling.
- GNSS acquisition and position validation.
- LTE modem AT-command control.
- SMS formatting and transmission.
- LoRa packet encoding and decoding.
- Meshtastic compatibility investigation.
- Automatic retry and communication fallback.
- Deep sleep and power management.
- Error handling and local status feedback.

The initial ESP32-S3 firmware upload and A7670E AT-command communication have been demonstrated. A complete SOS firmware implementation has not been demonstrated.

See [SOFTWARE-INVESTIGATION.md](../software/SOFTWARE-INVESTIGATION.md).

## 6. User safety and interaction ideas

Possible user-facing functions include:

- Protected physical SOS button.
- Press-and-hold activation.
- Cancellation period before transmission.
- LED or audible feedback.
- GNSS acquisition status.
- Communication status indication.
- Battery status indication.
- Physical test mode.

These concepts require further consideration of accidental activation, usability and the reliability of delivery indications.

## 7. Power and mechanical ideas

Possible approaches include:

- Rechargeable Li-Po battery.
- Protected 18650 battery.
- Solar-assisted charging.
- Deep-sleep operation.
- Low-power radio operation.
- Suitable power regulation for LTE current peaks.
- Weather-resistant enclosure.
- External antenna placement.

Battery selection, charging architecture, enclosure design and runtime remain under investigation.

## 8. Outstanding project-level questions

The following questions remain open:

1. Should Meshtastic be a required part of the project or only an investigated alternative?
2. Which communication transport should have priority?
3. Should an SOS always include a valid GNSS position?
4. What happens when GNSS cannot obtain a fix?
5. What constitutes successful delivery of an SOS?
6. Should the device support periodic tracking or only emergency activation?
7. What battery runtime should be targeted?
8. Is solar charging necessary for the final prototype?
9. What functionality is realistically achievable within the final-year project?

## 9. Related documentation

- [Original Project Concept](Project-Concept.md)
- [Ideas Register](IDEAS-REGISTER.md)
- [Hardware Investigation](../hardware/HARDWARE-INVESTIGATION.md)
- [Software Investigation](../software/SOFTWARE-INVESTIGATION.md)
- [Engineering Decision Log](../decisions/DECISION-LOG.md)
- [Research Index](../research/RESEARCH-INDEX.md)
- [Problem and Risk Register](../risks/PROBLEM-RISK-REGISTER.md)

## 10. Approval boundary

This document preserves the evolution of project ideas and possible technical approaches.

Recording an idea does not make it an approved requirement or implementation commitment.

Any proposal for inclusion in a Feature Version or Master must be discussed separately and explicitly approved by the project owner. Feature Versions and Master retain their own independent reference lists.