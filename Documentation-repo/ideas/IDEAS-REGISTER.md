# Ideas and Proposals Register

**Status:** Unapproved ideas, proposals, alternatives, and historical concepts. Entries in this register are not automatically approved project requirements. Nothing is promoted to a Feature Version or Master by being recorded here.

## Status conventions

- **Current investigation:** An idea or component currently being investigated. This does not mean it is fully tested or approved as a project feature.
- **Alternative:** A possible approach that may be reconsidered.
- **Historical:** An option considered during earlier project development.
- **Open:** An idea requiring further research or a decision.
- **Deferred:** Not currently being pursued, but potentially revisitable.

## Communication concepts

- **LoRa emergency relay:** Send a compact SOS packet through nearby LoRa nodes.
- **Meshtastic-compatible mode:** Investigate integration with existing Meshtastic infrastructure.
- **Custom LoRa protocol:** Implement a small SOS-focused protocol instead of relying on Meshtastic.
- **LTE SMS fallback:** Use LTE to send an SMS after a local or LoRa path fails or is unavailable.
- **Hybrid LoRa-first policy:** Attempt LoRa and then LTE if delivery or coverage requirements justify it.
- **LTE-first policy:** Attempt LTE first when sufficient coverage and battery conditions exist.
- **Dual-transport acknowledgement:** Indicate locally whether LoRa or SMS delivery is confirmed.
- **Store-and-forward:** Retain unsent alerts and retry after link recovery.
- **Periodic location/status beacon:** Send position and battery state at a configurable interval.
- **Check-in mode:** Distinguish a normal check-in from SOS activation.

## Safety and user interface ideas

- Protected SOS button requiring press-and-hold or a multi-action sequence.
- Single short press for status and held press for SOS.
- Two-stage SOS indication with cancellation before transmission.
- LED states for GNSS, LoRa, LTE, battery, and transmission state.
- Audible feedback for successful SOS initiation and network failure.
- Tactile switch protected against accidental activation in a pocket or rucksack.
- Physical test mode that does not send real emergency alerts.

## Hardware ideas

### Current hardware investigation

- **Waveshare ESP32-S3 A7670E 4G Development Board:** Received and undergoing testing. Intended as the main controller and cellular/GNSS platform. Initial ESP32 firmware upload and modem AT-command communication have succeeded; GNSS position acquisition and LTE/SMS operation remain unverified.
- **Wio-SX1262 for XIAO:** Intended LoRa module. Ordered from Paradisetronic.com and awaiting correct delivery. Compatibility, integration, antenna suitability, and operation remain to be tested.
- **External GNSS antenna:** Ceramic GNSS antenna supplied with the Waveshare board. GNSS acquisition and antenna performance remain to be verified.
- **External cellular antenna:** FPC antenna available for investigation. Exact supported bands and suitability for the A7670E installation need verification.
- **External LoRa antenna:** Appropriate antenna for the selected Wio-SX1262 frequency version, subject to regulatory and performance checks.

### Incorrectly supplied component / separate evaluation

- **RF Solutions LAMBDA68-9D:** Received instead of the ordered Wio-SX1262. It is not the intended LoRa component and is not a replacement in the intended architecture. It may be retained for separate technical evaluation and comparison. Its stated 918 MHz operating frequency and datasheet inconsistencies require care before any possible use.

### Historical and alternative hardware

- **Waveshare Core1262-868M:** Earlier LoRa working direction. Retained as historical research; superseded by the current Wio-SX1262 investigation.
- **nRF9151 / MDBT50Q-U1MV2 / custom PCB:** Earlier cellular and controller architecture. Historical alternative requiring renewed feasibility research.
- Multiple LILYGO and Makerfabs cellular boards remain unapproved alternatives.
- Ebyte E220-900M22S is a historical LoRa alternative and not the current plan.
- Bare LLCC68 and LoRaSoC modules remain possible radio implementations but require interface and antenna work.
- RFM95W, CC1101, NRF24L01+, APC220, DX-LR22, and DX-LR32 are historical comparisons or alternative radios, not selected components.

### Power, enclosure, and mechanical ideas

- Protected Li-Po battery pack.
- Protected 18650 3000 mAh battery with suitable charging and protection circuitry.
- 2000 mAh Li-Po battery.
- Solar charging with a panel sized against actual battery and sleep-current measurements.
- IP65 enclosure with cable glands or sealed connectors.
- U.FL/IPEX internal links and SMA external antenna connectors.
- Low-power buck/boost supply and appropriate bulk capacitance for LTE peak current.

## Software ideas

- ESP32-S3 firmware architecture with state-machine-based SOS handling.
- Deep-sleep state with an interrupt-based SOS wake-up.
- GNSS acquisition with timeout and cached last-known position.
- LTE modem AT-command abstraction.
- SMS message formatting and recipient configuration.
- LoRa packet encoding abstraction.
- Meshtastic library or service integration if compatibility is proven.
- Error logging and local status history.
- Boot-time hardware and radio self-test.
- Automatic retry and backoff policy.
- Data connection disabled unless required to reduce power.
- Watchdog and recovery handling for modem or radio communication failures.
- Configuration storage for alert recipients and device settings.

## Deferred or rejected-history ideas

- The nRF9151/MDBT50Q-U1MV2/custom-PCB route remains historical until evidence and feasibility are revisited.
- Multiple LILYGO and Makerfabs cellular boards remain unapproved alternatives.
- Ebyte E220-900M22S is a historical LoRa alternative and not the current plan.
- Waveshare Core1262-868M is retained as an earlier LoRa direction, not the current intended LoRa module.
- RFM95W, CC1101, NRF24L01+, APC220, DX-LR22, and DX-LR32 are historical comparisons or alternative radios, not selected components.
- Sigfox and other LPWAN approaches remain general research areas without approval as project features.
- The LAMBDA68-9D is retained as a separate evaluation item because it was supplied instead of the ordered Wio-SX1262.

## Dependencies and concerns

- Component documentation and exact datasheets.
- Irish LTE band support for A7670E and network availability.
- 868 MHz regulations and antenna performance.
- Verification of the Wio-SX1262 frequency variant and antenna requirements.
- GNSS cold-start performance and cellular interference.
- GPIO/SPI availability on the chosen board.
- Peak modem current and battery-voltage stability.
- Device ingress protection and field usability.
- SOS latency and credible delivery semantics.
- 1NCE IoT SIM availability and suitability for Irish use.
- Power consumption during standby, GNSS acquisition, LoRa transmission, and LTE transmission.
- Physical integration and antenna placement within the enclosure.

## Outstanding idea decisions

- Whether Meshtastic is a required feature or only a research path.
- Whether the final alert should be an SMS, LoRa packet, both, or selected dynamically.
- Whether position is mandatory for every SOS or whether a simple text alert is sufficient.
- Whether solar charging is included in the build or limited to a power analysis.
- Whether the device should support periodic tracking or only SOS-triggered location transmission.
- What constitutes a confirmed delivery for each communication method.
- Whether a local acknowledgement should distinguish between an alert being queued, transmitted, and confirmed as received.

## Reference handling

- Ideas should be linked to relevant research references when those sources have been registered in `references/INDEX.md`.
- A component's datasheet should be associated with that specific component, not with a different component being considered for the same role.
- Historical references should be retained where they explain earlier investigations or changes in direction.
- Recording a reference here does not approve the associated idea, component, or feature.
- Feature Versions and Master maintain their own separate reference lists. References in this register do not automatically become part of either list.

## Approval boundary

This register records possibilities and investigation history only. An idea must be discussed and explicitly approved before it is added to a Feature Version or Master. No entry becomes an implementation commitment merely because it appears here.