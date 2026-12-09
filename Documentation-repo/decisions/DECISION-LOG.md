# Engineering Decision Log

**Status:** Historical decisions, current engineering directions and unresolved choices. Updated 9 December 2026.

This log records:
- Engineering decisions and their rationale.
- Alternatives considered.
- Changes in hardware direction.
- Decisions that remain unresolved.
- Evidence supporting each decision.

A component being purchased, received or tested does not automatically constitute an engineering selection. A recorded engineering direction does not automatically constitute approval for a Feature Version or Master.

---

## DEC-001 - Explore LoRa for off-grid emergency communication

- **Date:** Approximate, from initial concept recovery.
- **Context:** The project began by investigating low-power wireless safety communication without full dependence on conventional infrastructure.
- **Options:** Conventional cellular only, LoRa, Sigfox, Meshtastic, or hybrid communication.
- **Evidence:** Existing broad concept [ideas/Project-Concept.md](../ideas/Project-Concept.md); existing LoRa and network references.
- **Outcome:** LoRa remained an exploratory project direction.
- **Status:** Historical/working direction; unapproved as a complete feature specification.
- **Consequences:** Radio, antenna, range, protocol and regulatory work remain.

## DEC-002 - Investigate Meshtastic compatibility

- **Date:** Initial concept period.
- **Context:** Existing LoRa networks and Meshtastic were identified as potential infrastructure.
- **Options:** Custom protocol, Meshtastic integration, or no integration.
- **Outcome:** Meshtastic remained an open investigation.
- **Evidence:** Existing concept and historical LoRa research.
- **Status:** Awaiting technical verification and project-owner decision.
- **Consequences:** Cannot assume modules or firmware are compatible. Compatibility must be investigated for the exact intended hardware.

## DEC-003 - Add LTE/SMS to hiking SOS concept

- **Date:** Approximate from later recovery history; exact week unavailable.
- **Context:** A cellular fallback or alternate delivery path was considered for areas with network coverage.
- **Options:** LoRa only, LTE/SMS only, or hybrid.
- **Outcome:** Hybrid LoRa plus LTE concept became the current broad direction.
- **Status:** Working direction; communication priority unresolved; not a complete approved feature specification.
- **Evidence:** Supplied project recovery history and December 2026 LTE/SMS testing.
- **Consequences:** Basic LTE registration and SMS delivery have been demonstrated using Three Ireland. Communication priority, fallback behaviour, reliability, delivery latency and power consumption remain unresolved.

## DEC-004 - Investigate Waveshare ESP32-S3-A7670E-4G as controller and cellular platform

- **Date:** Approximate later project direction; exact selection date unavailable.
- **Context:** A combined ESP32-S3 and A7670E platform was considered for cellular SMS, GNSS and controller development.
- **Options:** Various LILYGO and Makerfabs boards, custom Nordic route, or the Waveshare board.
- **Evidence:**
  - Supplied project recovery history.
  - Waveshare ESP32-S3-A7670E-4G manufacturer documentation.
  - Hardware received and tested during December 2026.
- **Outcome:** Waveshare ESP32-S3-A7670E-4G became the current intended controller and cellular/GNSS development platform.
- **Status:** Received; basic ESP32, cellular and GNSS functionality demonstrated. Further integration and characterisation required.
- **Consequences and outstanding work:**
  - LTE registration and end-to-end SMS delivery have been demonstrated.
  - GNSS 3D position acquisition has been demonstrated.
  - GNSS accuracy, acquisition time and repeatability remain unmeasured.
  - Cellular peak current and battery runtime remain unmeasured.
  - GPIO/SPI compatibility with the intended LoRa module needs verification.
  - Simultaneous LTE, GNSS and LoRa operation remains untested.

**Initial testing evidence from 2 December 2026:**
- ESP32-S3 firmware successfully compiled and uploaded.
- USB serial communication confirmed through the CH343 interface.
- A7670E modem responded to AT commands.
- `AT+SIMCOMATI` identified the A7670E-FASE modem.
- `AT+CGPSINFO` returned an empty position response.
- `AT+CGPSFTM=1` returned `OK`; this did not demonstrate a successful GNSS fix.

**Additional testing evidence from 8–9 December 2026:**

Cellular:
- `AT+CPIN?` returned `READY`.
- `AT+CSQ` returned `25,99`.
- `AT+CEREG?` returned `0,1`, confirming home-network registration.
- `AT+COPS?` returned operator code `27205` and access technology `7`, identifying Three Ireland LTE.
- `AT+CGATT?` returned `1`, confirming packet-service attachment.
- SMS text mode was enabled using `AT+CMGF=1`.
- A test SMS was submitted successfully.
- The destination handset received the test SMS, confirming end-to-end SMS delivery.

GNSS:
- `AT+CGNSSPWR?` confirmed GNSS power was enabled.
- `AT+CGNSSINFO` returned a valid 3D position fix on 8 December 2026.

These results demonstrate individual functions. They do not establish mobile internet connectivity, continuous GNSS performance, battery suitability or complete SOS operation.

## DEC-005 - Earlier Waveshare Core1262-868M LoRa direction

- **Date:** Approximate later project direction; exact date unavailable.
- **Context:** The LoRa module needed to support the intended 868 MHz communication direction and interface with the controller.
- **Options:** Core1262-868M, E220-900M22S, bare LLCC68, LoRaSoC, RF modules and other historical choices.
- **Evidence:** Supplied project recovery history and earlier hardware research.
- **Outcome:** Core1262-868M was previously identified as the working LoRa direction.
- **Status:** Historical direction; no longer the currently intended LoRa module.
- **Consequences:** Earlier research remains relevant to understanding hardware development history. The Core1262-868M must not be confused with the Wio-SX1262.

## DEC-006 - Keep communication priority unresolved

- **Date:** 19 November 2026 supplied recovery status.
- **Context:** The project does not yet establish whether LoRa or LTE should be attempted first.
- **Options:** LoRa-first, LTE-first, or another defined transport-selection strategy.
- **Outcome:** No priority has been promoted to requirements or Master.
- **Status:** Explicitly unresolved; requires technical investigation and project-owner decision.
- **Consequences:** Test plans must cover transport selection and fallback separately. No priority should be assumed in software architecture or SOS behaviour.

## DEC-007 - Preserve uncertain and historical records

- **Date:** 19 November 2026 reconstruction.
- **Context:** Available sources conflict or lack exact specifications and dates.
- **Options:** Remove uncertain records, infer missing information, or retain uncertainties with evidence labels.
- **Outcome:** Contradictions are retained as open uncertainties rather than silently resolved.
- **Status:** Documentation reconstruction policy.
- **Consequences:** Higher evidence burden for future approval. Historical alternatives and incomplete research remain traceable.

## DEC-008 - Change intended LoRa hardware direction to Wio-SX1262 for XIAO

- **Date:** Exact date of change not established; confirmed in the December 2026 project history.
- **Context:** The earlier Core1262-868M direction was no longer the current intended LoRa module. The Wio-SX1262 for XIAO was ordered from Paradisetronic.com.
- **Options:** Previously investigated Core1262-868M and other historical LoRa modules; Wio-SX1262 for XIAO.
- **Evidence:**
  - Supplied project history.
  - Order and delivery information supplied by the project owner.
  - Seeed Wio-SX1262 manufacturer documentation.
- **Outcome:** Wio-SX1262 for XIAO recorded as the current intended LoRa module for investigation.
- **Status:** Current intended hardware direction; correct delivery and testing outstanding. This does not constitute a complete verified integration decision.
- **Consequences:**
  - Exact delivered variant must be confirmed.
  - SPI compatibility with the Waveshare controller must be checked.
  - Antenna and frequency variant must be confirmed.
  - LoRa communication and range require testing.
  - Power consumption and regulatory suitability require investigation.
  - Meshtastic compatibility must not be assumed.

**Important:** The original technical comparison and detailed reason for changing from Core1262-868M to Wio-SX1262 should be recovered from earlier research where possible. No unsupported technical rejection reason is recorded here.

## DEC-009 - Keep incorrectly delivered LAMBDA68-9D separate from intended LoRa hardware

- **Date:** Exact delivery date unavailable.
- **Context:** The project owner ordered the Wio-SX1262 for XIAO but received an RF Solutions LAMBDA68-9D instead.
- **Options:** Treat the received module as a replacement, investigate it separately, or obtain the originally ordered module.
- **Evidence:**
  - Project-owner confirmation of the incorrect delivery.
  - Supplied RF Solutions LAMBDA68 datasheet.
  - Datasheet identifies LAMBDA68-9D as the 918 MHz variant.
- **Outcome:** LAMBDA68-9D is recorded as a separately received evaluation item, not as a replacement for the intended Wio-SX1262.
- **Status:** Recorded hardware classification; no integration decision or testing result.
- **Consequences:**
  - Intended Wio-SX1262 delivery remains outstanding.
  - LAMBDA68-9D must not be treated as an equivalent 868 MHz replacement.
  - Its frequency and radio chipset specifications require careful verification.
  - The supplied datasheet contains inconsistent chipset references.
  - Any future use would require a separate technical and regulatory assessment.

## DEC-010 - Record initial Waveshare hardware testing separately from full system validation

- **Date:** 2 December 2026; updated with additional evidence on 9 December 2026.
- **Context:** Initial hardware bring-up established basic ESP32-S3 and A7670E modem communication. Subsequent tests demonstrated LTE registration, SMS delivery and GNSS position acquisition. These results still do not demonstrate complete tracker functionality.
- **Options:** Treat individual successful tests as proof of full board operation, or record verified functions separately from outstanding tests.
- **Evidence:** Arduino upload results and observed serial/AT-command responses from 2–9 December 2026.
- **Outcome:** Only directly demonstrated functions are recorded as successful. Unperformed tests remain unverified.
- **Status:** Evidence classification established; further testing required.
- **Consequences:**
  - ESP32 firmware upload and serial communication are demonstrated.
  - A7670E AT-command communication is demonstrated.
  - Three Ireland LTE registration is demonstrated.
  - End-to-end test SMS reception is demonstrated.
  - GNSS 3D position acquisition is demonstrated.
  - Mobile internet connectivity, LoRa, battery performance and complete SOS operation remain unverified.

---

## Decision review and maintenance rules

1. Preserve historical decisions even when the hardware direction changes.
2. Mark superseded decisions clearly and link them to the newer decision.
3. Do not invent missing decision dates or technical rationales.
4. Distinguish a working hardware direction from a verified engineering result.
5. Distinguish engineering decisions from project-owner approval.
6. Keep unresolved choices open until the project owner explicitly confirms them.
7. Link supporting references and test records wherever available.
8. Do not automatically promote a decision into a Feature Version or Master.
9. Maintain a separate reference list for each Feature Version and an independent reference list for Master.
10. Update this log when new evidence materially changes an existing decision.

## Related documentation

| Documentation | Relationship |
|---|---|
| `hardware/HARDWARE-INVESTIGATION.md` | Technical component research and comparisons |
| `risks/PROBLEM-RISK-REGISTER.md` | Problems, uncertainties and mitigations |
| `testing/TEST-PLAN.md` | Test methods, evidence and results |
| `progress/PROJECT-TIMELINE.md` | Chronological project events |
| `references/` | Supporting source records |
| `ideas/` | Unapproved concepts and alternatives |
| `features/` | Approved Feature Version specifications |
| `master/` | Master specification and its independent references |