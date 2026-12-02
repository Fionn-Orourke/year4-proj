# Hardware Investigation Record

**Status:** Draft evidence and comparison. Hardware research and testing are ongoing. Hardware being investigated or tested is not automatically approved for a Feature Version or Master.

## Purpose

This document records hardware research throughout the development of the LoRa + LTE Hiking SOS Tracker.

It includes:
- Current and previously investigated hardware.
- Component specifications and comparisons.
- Reasons for considering particular components.
- Known advantages, disadvantages and compatibility issues.
- Hardware acquisition and testing status.
- Outstanding technical questions.
- Links to supporting manufacturer documentation and research.

Historical hardware investigations are retained to explain how the hardware direction has evolved. A component being listed here does not mean it has been selected for the final project.

## Evidence and status definitions

| Status | Meaning |
|---|---|
| Current intended hardware | The hardware currently intended for investigation and development. |
| Received | Physical hardware has been obtained. |
| Testing | Some testing has started, but functionality has not been fully verified. |
| Historical alternative | Previously investigated but not currently intended for development. |
| Ordered / awaiting delivery | Ordered but the correct item has not yet been received. |
| Received in error | An item was supplied instead of the item ordered. |
| Unverified | Specifications, compatibility or functionality have not been confirmed. |

For each component, record the exact model, evidence status, advantages, disadvantages, compatibility, selection history and remaining questions.

---

# 1. Controllers and cellular boards

## 1.1 Nordic nRF9151 with MDBT50Q-U1MV2, custom PCB

- **Status:** Historical option.
- **Use case:** Cellular IoT controller and cellular modem route with custom RF and carrier board work.
- **Potential advantages:**
  - Purpose-built cellular and GNSS integration.
  - Greater control over custom PCB design.
  - Potentially suitable for a compact integrated product.
- **Potential disadvantages:**
  - Added PCB design and RF/antenna/DFM complexity.
  - Requires additional development and integration work.
  - No evidence of a completed hardware implementation.
- **Compatibility:** Unknown until the exact MDBT module datasheet, antenna interface and RF routing are reviewed.
- **Reason considered:** Investigated as an integrated cellular/GNSS route.
- **Reason not current:** The current project direction moved to a combined Waveshare ESP32-S3 board. No supported selection or rejection rationale is preserved for the nRF9151.
- **Remaining investigations:**
  - Exact model revision.
  - LTE bands.
  - GNSS support.
  - Current consumption.
  - Irish network compatibility.
  - PCB requirements.

## 1.2 LILYGO T-SIM7080G-S3

- **Status:** Historical alternative.
- **Potential advantages:** Combined ESP32-S3 and cellular platform.
- **Disadvantages:** Exact antenna, power, GNSS and Irish LTE compatibility are not evidenced.
- **Reason considered:** Cellular/SMS board option.
- **Reason not current:** No confirmed evidence of selection or rejection. Replaced or deferred by the current working direction in the supplied project history.
- **Remaining investigations:** Exact board revision, supported LTE bands, GNSS performance, SMS support and power requirements.

## 1.3 LILYGO T-SIM7600X-S3

- **Status:** Historical alternative.
- **Potential advantages:** LTE modem integration.
- **Disadvantages:** Board variant, LTE bands, power demand, GNSS coexistence and availability are not established.
- **Reason considered:** Cellular/SMS board option.
- **Reason not current:** No documented selection or rejection reason beyond the change in project direction.
- **Remaining investigations:** Exact model, LTE band compatibility, power requirements, antenna requirements and SMS support.

## 1.4 LILYGO T-SIM7000G-S3

- **Status:** Historical alternative.
- **Potential advantages:** Cellular modem and ESP32-S3 integration.
- **Disadvantages:** Exact network and band suitability are unknown; LTE/SMS behaviour is not evidenced.
- **Reason considered:** Low-power cellular board route.
- **Reason not current:** No confirmed test or selection rationale preserved.
- **Remaining investigations:** Network compatibility, LTE-M/NB-IoT support, SMS capabilities and power requirements.

## 1.5 Waveshare ESP32-S3-A7670E-4G

- **Status:** Received; current intended controller and cellular/GNSS platform. Basic hardware communication has been tested. Full functionality remains unverified.

### Main components

- ESP32-S3R8 microcontroller.
- SIMCom A7670E-FASE cellular module.
- Integrated cellular and GNSS functionality.
- Battery charging and power-management circuitry.
- USB connectivity and external peripheral connections.

### Potential advantages

- Combines the ESP32-S3 controller and cellular modem on one development board.
- Supports LTE Cat-1, 2G, SMS and GNSS according to the manufacturer.
- Provides an onboard battery holder, charging circuitry, battery measurement and solar charging interface.
- Provides GPIO connections for external peripherals such as the intended LoRa module.
- Reduces the need to design a custom controller and cellular modem PCB at the current development stage.

### Potential disadvantages and limitations

- SMS support on Irish networks has not been tested.
- LTE peak current and battery runtime have not been measured.
- GNSS satellite acquisition and position reporting have not been demonstrated.
- Simultaneous LTE, GNSS and LoRa operation requires investigation.
- Exact available GPIO and SPI connections need to be checked against the board pinout.
- Antenna performance and placement require testing.

### Reason for current direction

Provides a practical starting platform for developing the cellular, GNSS and controller functions without first designing a custom PCB.

### Hardware received and initial testing

- Board received and connected to a computer over USB.
- USB serial interface identified as USB-Enhanced-SERIAL CH343 on COM6.
- ESP32-S3 sketch successfully compiled and uploaded using Arduino IDE.
- Serial output confirmed at 115200 baud with USB CDC On Boot disabled.
- Communication with the A7670E modem was established through the ESP32-to-modem serial interface.
- `AT+SIMCOMATI` identified the modem as A7670E-FASE.
- Reported firmware revision: `A011B05A7670M7_F`.
- `AT+CGPSINFO` returned an empty position response.
- `AT+CGPSFTM=1` returned `OK`. This confirms command acceptance, not successful GNSS operation or a position fix.

### Testing limitations

- No SIM card was available during the initial tests.
- No external battery was available during the initial tests.
- LTE registration and SMS have not been tested.
- GNSS power-on has not yet been confirmed.
- No satellite acquisition or position fix has been confirmed.
- Battery runtime and peak current have not been measured.

### Remaining investigations

- Verify LTE registration and SMS functionality using an appropriate SIM.
- Confirm GNSS receiver power-on.
- Test satellite acquisition and position fix outdoors.
- Measure current consumption during modem startup, transmission and idle operation.
- Verify available GPIO and SPI connections for the intended LoRa module.
- Confirm antenna requirements and the board's power-management behaviour.
- Investigate LTE/GNSS/LoRa coexistence.
- Confirm the exact board revision and relevant hardware specifications.

**Manufacturer documentation:** https://docs.waveshare.com/ESP32-S3-A7670E-4G

## 1.6 Makerfabs ESP32S3 A7670X

- **Status:** Historical alternative.
- **Use:** ESP32-S3 with A7670-series modem.
- **Potential advantages:** Integrated ESP32-S3 and cellular modem platform.
- **Disadvantages:** Exact specifications, board revision and comparison evidence are not retained.
- **Reason considered:** Alternative cellular controller platform.
- **Reason not current:** No supported rejection rationale is retained.
- **Remaining:** Recover original research and compare modem, power, antenna and interface specifications if relevant.

## 1.7 Makerfabs ESP32S3 SIM7670G

- **Status:** Historical alternative.
- **Use:** ESP32-S3 with SIM7670G modem.
- **Potential advantages:** Integrated controller and cellular modem.
- **Disadvantages:** Exact specifications and compatibility evidence are not retained.
- **Reason considered:** Alternative cellular platform.
- **Reason not current:** No confirmed selection or rejection rationale is retained.

## 1.8 Waveshare SIM7670G-4G

- **Status:** Historical alternative.
- **Use:** Cellular board/modem option.
- **Research status:** No evidence of approval, testing or exact rejection rationale is retained.
- **Remaining:** Confirm exact model, LTE bands, GNSS support, power requirements and interface compatibility if further comparison is required.

## 1.9 LILYGO T-A7670X-S3

- **Status:** Historical alternative.
- **Use:** ESP32-S3 with A7670X modem.
- **Research status:** No evidence of approval, testing or exact rejection rationale is retained.
- **Remaining:** Confirm board revision, modem capabilities, network compatibility and power requirements if further comparison is required.

## 1.10 T-Internet-COM and T-Beam Supreme

- **Status:** Historical alternatives.

### T-Internet-COM
- Exact hardware variant and comparison evidence are not established.
- Original use case and rejection rationale need to be recovered.

### T-Beam Supreme
- Combined ESP32, LoRa and GNSS board family investigated as a possible platform.
- Exact model, test results and replacement reason are not evidenced.
- Retain earlier comparisons if available.

---

# 2. LoRa modules

## 2.1 Wio-SX1262 for XIAO

- **Status:** Intended LoRa module; ordered from Paradisetronic.com. Awaiting correct delivery.
- **Radio:** Semtech SX1262.
- **Product description:** Long-range LoRa module for XIAO, advertised for 868/915 MHz variants.

### Potential advantages

- SX1262 LoRa radio.
- Designed for use with the Seeed XIAO ecosystem.
- Compact module suitable for integration with the ESP32-S3 controller.
- Supports investigation of a separate LoRa communication channel alongside LTE.
- Provides a potential route to long-range communication without relying exclusively on cellular coverage.

### Reason for current direction

The Wio-SX1262 is the intended LoRa module for investigation alongside the Waveshare ESP32-S3-A7670E-4G controller.

### Integration considerations

- Confirm the exact ordered product and frequency variant when delivered.
- Verify SPI pin connections and logic-level compatibility.
- Confirm the correct 868 MHz antenna and connector arrangement.
- Investigate power consumption and transmit-current requirements.
- Develop and test communication between the LoRa module and ESP32-S3.
- Investigate LoRa protocol and software options.
- Verify applicable European frequency, duty-cycle and transmit-power restrictions.
- Investigate whether the intended software architecture supports the desired LoRa communication behaviour.

### Testing status

- Ordered from Paradisetronic.com.
- Correct item has not yet been received.
- No integration or communication testing has been completed.

**Manufacturer documentation:** https://wiki.seeedstudio.com/wio_sx1262/

## 2.2 Waveshare Core1262-868M

- **Status:** Historical hardware direction; not the currently intended LoRa module.
- **Purpose:** Previously considered as the LoRa communication component.
- **Research:** Retain earlier specifications, comparisons and reasons for considering this module.
- **Current position:** The intended LoRa hardware direction is now the Wio-SX1262 for XIAO.
- **Important distinction:** The Core1262-868M and Wio-SX1262 are separate products. Their specifications, pinouts and integration requirements must not be treated as interchangeable.
- **Remaining:** Preserve earlier research that explains the change in direction. Do not invent a technical rejection reason.

## 2.3 RF Solutions LAMBDA68-9D

- **Status:** Received in error instead of the ordered Wio-SX1262. Separate evaluation item; not the intended replacement.
- **Manufacturer:** RF Solutions.
- **Model:** LAMBDA68-9D.
- **Interface:** SPI, according to the supplied datasheet.
- **Frequency:** The supplied datasheet identifies the LAMBDA68-9D as the 918 MHz variant, not the 868 MHz LAMBDA68-8D.

### Reason for investigation

The module was supplied instead of the Wio-SX1262 that had been ordered. It is being recorded separately so that the incorrect delivery and its technical characteristics are documented.

### Research relevance

- Useful as a separate comparison item for understanding module interfaces, power requirements and radio characteristics.
- Provides an opportunity to examine a different LoRa radio module architecture.
- Its datasheet can be retained as comparative hardware research.

### Limitations

- It is not the Wio-SX1262 that was ordered.
- Its 918 MHz frequency variant does not make it an equivalent replacement for the intended European 868 MHz module.
- No integration or communication testing has been completed.
- The supplied datasheet contains inconsistent references to the radio chipset, which need clarification with the manufacturer.
- Its frequency and regulatory suitability must be assessed separately from the intended 868 MHz hardware.

### Project position

Keep this component separate from the intended LoRa architecture. Its receipt does not represent a project hardware selection or a replacement for the Wio-SX1262.

**Reference:** RF Solutions LAMBDA68 datasheet supplied with the project files.

## 2.4 Ebyte E220-900M22S

- **Status:** Historical 900 MHz alternative.
- **Purpose:** LoRa communication module investigation.
- **Research:** Retain any earlier specifications and comparisons.
- **Reason for original consideration or replacement:** Not preserved with sufficient evidence.
- **Remaining:** Confirm exact frequency variant, interface, antenna requirements, power consumption and regulatory suitability.

## 2.5 HJ-68LR(68)_P800

- **Status:** Historical LoRa module investigation.
- **Exact specification:** Unverified.
- **Reason considered:** Not fully documented.
- **Reason not current:** Not preserved.
- **Remaining:** Identify manufacturer, exact model, frequency, interface and datasheet.

## 2.6 Bare LLCC68

- **Status:** Historical low-level radio direction.
- **Potential advantages:** Direct control over radio configuration and communication behaviour.
- **Potential disadvantages:**
  - Requires SPI integration.
  - Requires RF matching and antenna design.
  - Requires additional hardware and software development.
  - Requires careful power and RF layout design.
- **Remaining:** Original design rationale and any comparison with integrated modules need to be recovered.

## 2.7 MS21SF1-3N68AIR

- **Status:** Historical module investigation.
- **Exact specification:** Unverified.
- **Remaining:** Confirm manufacturer, radio, frequency, antenna and pin details.

## 2.8 MS21SF1-3N62AIR

- **Status:** Historical module investigation.
- **Exact specification:** Unverified.
- **Remaining:** Confirm manufacturer, radio, frequency, antenna and pin details.

## 2.9 LAMBDA68-8D

- **Status:** Historical module investigation.
- **Important distinction:** This is the 868 MHz variant identified in the LAMBDA68 datasheet. It is not the LAMBDA68-9D that was received in error.
- **Remaining:** Confirm exact specifications and original reason for consideration.

## 2.10 RFM95W

- **Status:** Historical SX1276-class radio comparison.
- **Potential use:** LoRa communication.
- **Remaining:** 868 MHz suitability, interface compatibility, voltage levels, antenna requirements and integration effort need verification.

## 2.11 CC1101

- **Status:** Historical sub-GHz transceiver alternative.
- **Important distinction:** The CC1101 is not a LoRa modem. It would require a compatible non-LoRa protocol implementation.
- **Remaining:** Recover the original intended use and comparison rationale.

## 2.12 NRF24L01+

- **Status:** Historical 2.4 GHz alternative.
- **Important distinction:** This is a 2.4 GHz radio and is not an 868 MHz LoRa module.
- **Reason not current:** It does not directly provide the intended 868 MHz LoRa functionality.
- **Remaining:** Preserve any earlier research about alternative short-range radio communication.

## 2.13 APC220

- **Status:** Historical sub-GHz radio alternative.
- **Research status:** Protocol and exact module details need confirmation.
- **Remaining:** Confirm frequency, range, interface and suitability for the intended communication architecture.

## 2.14 DX-LR22 and DX-LR32

- **Status:** Historical LoRa radio alternatives.
- **Research status:** Exact frequency and variant require datasheet confirmation.
- **Remaining:** Identify manufacturer, exact model, frequency, interface, antenna and power requirements.

---

# 3. Positioning and antennas

## 3.1 GNSS

- **Status:** Required for planned position reporting; functionality not yet verified.
- **Purpose:** Obtain geographical coordinates for SOS messages and location reporting.
- **Hardware platform:** GNSS functionality is provided by the A7670E cellular module on the Waveshare board.
- **Testing:** Initial `AT+CGPSINFO` query returned an empty position response.
- **Limitations:** GNSS power-on, satellite acquisition, position fix and update performance remain unverified.
- **Remaining investigations:**
  - Confirm GNSS receiver power-on.
  - Confirm satellite visibility and acquisition.
  - Test outdoors with a clear view of the sky.
  - Measure time to first fix.
  - Investigate GNSS performance when LTE is active.
  - Confirm antenna placement and orientation.

## 3.2 GNSS ceramic antenna

- **Status:** Received and connected during initial Waveshare board testing.
- **Physical description:** Yellow ceramic antenna with a u.FL-style connector.
- **Connection:** Connected to the board's GNSS antenna connector.
- **Testing:** An initial GNSS information query returned no valid position.
- **Limitations:** Successful satellite acquisition or position fix has not been demonstrated.
- **Remaining investigations:**
  - Confirm antenna specifications and frequency range.
  - Verify whether the antenna is active or passive.
  - Confirm any required antenna bias supply.
  - Test outdoors with a clear view of the sky.
  - Verify correct orientation and connector seating.

## 3.3 FPC antenna

- **Status:** Received; exact model and intended frequency bands not confirmed.
- **Physical description:** Flexible rectangular antenna sheet, approximately three inches long, with a u.FL connector.
- **Possible purpose:** Cellular antenna, but this has not been confirmed.
- **Remaining investigations:**
  - Identify manufacturer and model.
  - Confirm supported frequency bands.
  - Confirm whether it is suitable for the Waveshare A7670E board.
  - Identify whether it is intended for LTE, GNSS or another radio application.
  - Confirm cable and connector compatibility.

Do not describe the FPC antenna as a confirmed LTE antenna until its specifications have been identified.

## 3.4 Cellular antenna

- **Status:** Antenna requirements require further verification.
- **Purpose:** Cellular LTE communication through the A7670E modem.
- **Remaining investigations:**
  - Confirm supported LTE bands for the A7670E-FASE.
  - Confirm suitable antenna frequency coverage.
  - Confirm connector type and polarity.
  - Investigate antenna placement and separation from GNSS and LoRa antennas.
  - Investigate cellular performance in the intended enclosure.

## 3.5 LoRa antenna

- **Status:** Not yet verified with the intended Wio-SX1262.
- **Purpose:** 868 MHz LoRa communication.
- **Requirements:**
  - Suitable 868 MHz antenna.
  - Correct connector and cable arrangement.
  - Suitable ground-plane and mounting arrangement where required.
  - Appropriate antenna placement for the enclosure.
  - Compliance with applicable European frequency and transmit-power restrictions.
- **Remaining:** Confirm the antenna supplied with or recommended for the Wio-SX1262.

---

# 4. Power and mechanical components

## 4.1 Li-Po 2000 mAh

- **Status:** Historical candidate.
- **Potential advantages:** Compact rechargeable battery option.
- **Potential disadvantages:** Capacity may be insufficient depending on cellular transmission frequency, GNSS usage and standby current.
- **Remaining investigations:**
  - Exact physical dimensions.
  - Discharge rating.
  - Protection circuitry.
  - Charging compatibility.
  - Expected runtime under realistic operating conditions.

## 4.2 Protected 18650 3000 mAh

- **Status:** Historical candidate.
- **Potential advantages:** Higher nominal capacity than the 2000 mAh Li-Po candidate.
- **Potential disadvantages:**
  - Requires an appropriate holder.
  - Requires compatible protection and charging arrangements.
  - Physical size may affect enclosure design.
  - Discharge capability must be suitable for cellular current peaks.
- **Remaining investigations:** Exact battery model, protection, discharge rating, charger compatibility, dimensions and runtime.

## 4.3 Solar panels

- **Status:** Potential extension.
- **Purpose:** Supplementary charging for extended outdoor operation.
- **Potential advantages:** Could extend operating time when sufficient sunlight is available.
- **Potential disadvantages:**
  - Charging performance depends on sunlight and orientation.
  - Requires compatible charging and power-management circuitry.
  - Panel size and output affect enclosure design.
  - Solar charging cannot be assumed to provide continuous operation.
- **Remaining investigations:**
  - Panel voltage and current.
  - Charging regulator compatibility.
  - Battery charging behaviour.
  - Worst-case low-light performance.
  - Mechanical mounting and weather protection.

## 4.4 IP65 enclosures

- **Status:** Potential enclosure requirement.
- **Purpose:** Protection against dust and water exposure during outdoor use.
- **Remaining investigations:**
  - Exact dimensions.
  - Component mounting.
  - RF antenna feedthrough.
  - Cable and connector sealing.
  - Thermal effects.
  - SOS button accessibility.
  - Battery access and charging arrangements.

## 4.5 SOS tactile switches

- **Status:** Hardware selection not finalised.
- **Purpose:** Physical SOS activation.
- **Remaining investigations:**
  - Required force and travel.
  - Accidental activation prevention.
  - Weather resistance.
  - Guarding and accessibility.
  - Mechanical durability.
  - Integration with available GPIO pins.

## 4.6 1NCE IoT SIM

- **Status:** Historical or possible cellular access option.
- **Purpose:** Cellular connectivity for the tracker.
- **Remaining investigations:**
  - Irish network availability.
  - Roaming support.
  - SMS policy and pricing.
  - Data allowance and restrictions.
  - Compatibility with the A7670E modem.
  - Whether the intended service supports the required SOS communication method.

---

# 5. Interface and integration uncertainties

The following technical questions remain relevant to the overall hardware architecture.

## 5.1 GPIO and SPI

- Available GPIO pins on the Waveshare board need to be confirmed.
- SPI pins must be identified for the intended LoRa module.
- Pin conflicts with onboard peripherals must be investigated.
- Voltage-level compatibility must be confirmed.
- Reset, busy and interrupt connections must be considered where required by the LoRa module.

## 5.2 Antenna connectors and adapters

- U.FL/IPEX-to-SMA adapters or pigtails may be needed.
- Exact connector type and polarity must be confirmed.
- Antenna cable length and losses should be considered.
- RF connectors must be secured appropriately for field use.

## 5.3 Power requirements

- LTE peak current and transient supply requirements remain unresolved.
- LoRa transmit current must be measured or verified from manufacturer documentation.
- GNSS current consumption must be included in the power budget.
- The battery and power stage must support simultaneous or overlapping radio activity.
- Practical testing is required to verify supply stability and identify brownouts.

## 5.4 Radio coexistence

Simultaneous LTE, GNSS and LoRa operation requires investigation.

Areas to examine:
- Power-supply interference.
- Antenna separation.
- RF interference.
- Timing and transmission scheduling.
- GNSS reception while LTE is transmitting.
- LoRa reception and transmission while the cellular modem is active.

## 5.5 Mechanical integration

The final enclosure must accommodate:
- Controller and cellular board.
- LoRa module.
- Battery.
- GNSS antenna.
- Cellular antenna.
- LoRa antenna.
- SOS button.
- Charging or solar connections, if required.

Antenna positioning and enclosure materials may affect RF performance and must be considered during mechanical design.

---

# 6. Hardware development history

This section summarises the hardware direction and important changes. Detailed dates, delivery events, decisions and test results should also be recorded in the corresponding project timeline, decision log and test records.

## 6.1 Earlier hardware investigations

The project investigated multiple cellular controller boards, integrated ESP32/cellular solutions, separate cellular modules, LoRa transceivers and integrated LoRa development boards.

These investigations are retained to explain the evolution of the hardware architecture. Exact reasons for every change are not yet fully recovered.

## 6.2 Earlier LoRa direction

The Waveshare Core1262-868M was previously identified as a LoRa hardware direction.

The project later moved towards the Wio-SX1262 for XIAO as the intended LoRa module. The original comparison and reasoning should be recovered where possible.

## 6.3 Current controller direction

The Waveshare ESP32-S3-A7670E-4G board was received and basic ESP32 and modem communication was demonstrated.

The board is being used to investigate the controller, cellular and GNSS functions.

This does not establish that all board functionality has been verified.

## 6.4 Incorrect LoRa delivery

The Wio-SX1262 was ordered from Paradisetronic.com.

The item received instead was an RF Solutions LAMBDA68-9D. This is a different product and frequency variant.

The LAMBDA68-9D is documented separately and is not treated as a replacement for the intended Wio-SX1262.

## 6.5 Initial hardware testing

Initial USB and serial communication testing established:
- ESP32-S3 firmware could be compiled and uploaded.
- Serial communication through the CH343 interface worked.
- The A7670E modem responded to AT commands.
- The modem model and firmware revision were identified.
- An initial GNSS information query returned no valid position.

GNSS acquisition, LTE registration, SMS, LoRa communication and battery operation remain to be tested.

---

# 7. Outstanding hardware investigations

The following items require further work before the hardware architecture can be considered fully validated.

| ID | Investigation | Current status |
|---|---|---|
| HW-001 | Verify Waveshare A7670E LTE registration | Not tested |
| HW-002 | Verify SMS functionality on an Irish network | Not tested |
| HW-003 | Confirm GNSS receiver power-on | Not confirmed |
| HW-004 | Test GNSS satellite acquisition outdoors | Not completed |
| HW-005 | Obtain a valid GNSS position fix | Not completed |
| HW-006 | Verify Wio-SX1262 delivery and exact model | Awaiting correct delivery |
| HW-007 | Test Wio-SX1262 SPI communication | Not started |
| HW-008 | Verify 868 MHz LoRa antenna compatibility | Not completed |
| HW-009 | Verify available GPIO and SPI connections | Not completed |
| HW-010 | Measure cellular peak current | Not tested |
| HW-011 | Measure LoRa transmit current | Not tested |
| HW-012 | Test battery operation and charging | Not tested |
| HW-013 | Investigate LTE/GNSS/LoRa coexistence | Not tested |
| HW-014 | Identify the FPC antenna and supported bands | Unverified |
| HW-015 | Confirm GNSS ceramic antenna specifications | Unverified |
| HW-016 | Investigate final enclosure and antenna placement | Not started |

These identifiers are investigation tracking labels, not approvals or feature commitments. If the repository already has a formal ID system for hardware investigations, these should be replaced with the appropriate IDs.

---

# 8. Hardware evidence requirements

Technical claims should be supported by evidence wherever possible.

Useful evidence includes:

- Manufacturer datasheets.
- Manufacturer product pages.
- Carrier-board schematics.
- Pinout diagrams.
- LTE band and GNSS specifications.
- Antenna requirements and connector drawings.
- Absolute maximum voltage and peak current values.
- Physical interface measurements.
- Photographs of received components and connections.
- Serial monitor output.
- Firmware upload logs.
- Test results.
- Power measurements.
- RF and range measurements.
- Battery runtime measurements.

## Evidence rules

1. Distinguish manufacturer specifications from measured results.
2. Distinguish expected functionality from demonstrated functionality.
3. Do not mark hardware as tested successfully without supporting evidence.
4. Record failed or incomplete tests rather than omitting them.
5. Keep incorrect deliveries and historical alternatives visible.
6. Do not invent component rejection reasons.
7. Link relevant test records, decisions, risks and timeline entries where they exist.
8. Keep component research separate from Feature Version and Master approval.

---

# 9. Related documentation

Relevant information should also be recorded in the appropriate existing project documents:

| Information | Documentation location |
|---|---|
| Hardware specifications and comparisons | `hardware/HARDWARE-INVESTIGATION.md` |
| Technical decisions and their rationale | `decisions/` |
| Problems and potential failure modes | `risks/` |
| Historical events and milestones | `progress/PROJECT-TIMELINE.md` |
| Hardware tests and measured results | `testing/` |
| Possible alternative hardware and features | `ideas/` |
| Supporting source material | `references/` |
| Approved Feature Version scope | `features/` |
| Approved Master scope and references | `master/` |

This document is a hardware research and evidence record. It does not independently approve a component, feature or architecture for a Feature Version or Master.