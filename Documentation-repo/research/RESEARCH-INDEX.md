# Research Index

**Status:** Central index of project research areas, supporting records, and registered sources. Research entries document investigation and evidence; they do not automatically approve a component, feature, or architecture.

## 1. General references

Existing stable general reference IDs are preserved in [../references/INDEX.md](../references/INDEX.md):

- REF-001 through REF-006: previously registered external sources.
- REF-007: supplied internal project recovery source.

New sources should be registered in the reference system before being relied upon as formal project evidence.

The reference index is the authoritative list of reference IDs and their associated source records.

## 2. Hardware research

| Research area | Main record | Current investigation |
|---|---|---|
| LoRa radio families and modules | [HARDWARE-INVESTIGATION.md](../hardware/HARDWARE-INVESTIGATION.md) | Wio-SX1262 for XIAO; historical Core1262 and alternative radios |
| Cellular/controller boards | [HARDWARE-INVESTIGATION.md](../hardware/HARDWARE-INVESTIGATION.md) | Waveshare ESP32-S3 A7670E |
| Incorrectly supplied LoRa hardware | [HARDWARE-INVESTIGATION.md](../hardware/HARDWARE-INVESTIGATION.md) | RF Solutions LAMBDA68-9D, separate evaluation |
| GNSS and antennas | [HARDWARE-INVESTIGATION.md](../hardware/HARDWARE-INVESTIGATION.md) | GNSS acquisition, antenna suitability, cellular antenna verification |
| Batteries and power | [HARDWARE-INVESTIGATION.md](../hardware/HARDWARE-INVESTIGATION.md) | Battery selection, peak current, charging and runtime |
| Enclosure and mechanical design | [HARDWARE-INVESTIGATION.md](../hardware/HARDWARE-INVESTIGATION.md) | Environmental protection, connectors and antenna placement |

## 3. Software research

| Research area | Main record | Investigation |
|---|---|---|
| MCU development environment | [SOFTWARE-INVESTIGATION.md](../software/SOFTWARE-INVESTIGATION.md) | Arduino IDE, ESP32 board package and possible ESP-IDF use |
| LoRa software | [SOFTWARE-INVESTIGATION.md](../software/SOFTWARE-INVESTIGATION.md) | SX1262 drivers, packet handling and acknowledgements |
| Meshtastic | [SOFTWARE-INVESTIGATION.md](../software/SOFTWARE-INVESTIGATION.md) | Hardware and firmware compatibility |
| Cellular software | [SOFTWARE-INVESTIGATION.md](../software/SOFTWARE-INVESTIGATION.md) | A7670E AT commands, registration and SMS |
| GNSS software | [SOFTWARE-INVESTIGATION.md](../software/SOFTWARE-INVESTIGATION.md) | Receiver control, position acquisition and validation |
| SOS firmware | [SOFTWARE-INVESTIGATION.md](../software/SOFTWARE-INVESTIGATION.md) | State machine, button handling and alert workflow |
| Power management | [SOFTWARE-INVESTIGATION.md](../software/SOFTWARE-INVESTIGATION.md) | Sleep, wake-up and power-aware operation |

## 4. System architecture and engineering decisions

- [PROJECT_OVERVIEW.md](../PROJECT_OVERVIEW.md) — overall project purpose, current hardware investigation and unresolved architecture.
- [DECISION-LOG.md](../decisions/DECISION-LOG.md) — historical and proposed engineering decisions.
- [IDEAS-REGISTER.md](../ideas/IDEAS-REGISTER.md) — alternative concepts and possible features.
- [PROJECT-IDEAS.md](../ideas/PROJECT-IDEAS.md) — earlier project ideas and concepts.
- [Project-Concept.md](../ideas/Project-Concept.md) — original concept and historical direction.

## 5. Requirements, risks and testing

- [REQUIREMENTS-DRAFT.md](../requirements/REQUIREMENTS-DRAFT.md) — proposed and unresolved system requirements.
- [PROBLEM-RISK-REGISTER.md](../risks/PROBLEM-RISK-REGISTER.md) — technical risks, known problems and unresolved uncertainties.
- [TEST-PLAN.md](../testing/TEST-PLAN.md) — planned and recorded verification activities.
- [PROJECT-TIMELINE.md](../progress/PROJECT-TIMELINE.md) — chronological development and research history.

## 6. Current hardware research priorities

1. Complete initial GNSS testing on the Waveshare ESP32-S3 A7670E board.
2. Verify A7670E cellular registration and SMS operation using an appropriate SIM.
3. Receive and inspect the intended Wio-SX1262 for XIAO.
4. Verify the LoRa module's exact frequency variant, interface and antenna requirements.
5. Investigate power supply capability and LTE peak-current behaviour.
6. Establish GPIO/SPI integration and physical antenna arrangements.
7. Test LoRa and LTE operation independently before investigating simultaneous operation.

These are investigation priorities, not approved feature commitments.

## 7. Research evidence and traceability

Research should be traceable through the following records:

| Record type | Purpose |
|---|---|
| Reference records | Identify the source material and its origin |
| Hardware investigation | Record component research, comparisons and hardware status |
| Software investigation | Record software approaches, compatibility and implementation status |
| Decision log | Preserve engineering decisions and their evidence |
| Problem/Risk Register | Track unresolved technical issues and risks |
| Test records | Record methods, results and supporting evidence |
| Project timeline | Preserve chronological development history |

Where practical, research findings should identify:

- The question or problem being investigated.
- The source or evidence used.
- Relevant component or software version.
- Findings and limitations.
- Remaining uncertainty.
- Related decisions, risks and tests.

## 8. Reference governance

- Research does not constitute approval.
- Existing and new references may support a future decision but are not automatically associated with an approved Feature Version or Master.
- Each Feature Version must maintain its own reference list.
- Master must maintain its own independent reference list.
- A reference should only be included in a version's reference list when it directly supports that version.
- Historical references should be retained when they explain previous investigations or changes in direction.
- A source relating to one component must not be attributed to another component.
- Test results must be supported by actual evidence; planned tests must not be presented as completed tests.
- Unverified findings must remain explicitly identified as unverified.

## 9. Outstanding research governance

- Register missing manufacturer datasheets and technical manuals.
- Verify that each hardware source is associated with the correct component.
- Add source references to individual research findings as they are investigated.
- Maintain separate reference lists for Feature Versions and Master.
- Preserve historical sources when components or approaches are superseded.