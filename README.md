# Multi-Bearer Wireless Safety Communicator

**Project:** Year 4 Project Engineering  
**Academic year:** 2026/2027  
**Programme:** BEng (Honours) Software and Electronic Engineering  
**Institution:** Atlantic Technological University  
**Documentation status:** Active development

---

## 1. Project documentation

This repository contains the research, planning, engineering records, testing evidence, and project documentation for the Multi-Bearer Wireless Safety Communicator.

The project is investigating a wireless safety communication system using embedded electronics and multiple communication technologies. The current technical investigation includes an ESP32-S3/A7670E cellular platform, GNSS positioning, and LoRa hardware.

Proposed features and architecture remain subject to investigation and explicit project-owner approval.

## 2. Repository structure

| Folder or file | Purpose |
|---|---|
| `PROJECT_OVERVIEW.md` | Overall project description and context |
| `PROJECT_RULES.md` | Documentation and project governance rules |
| `PROJECT_STATUS.md` | Generated overview of current project status |
| `PROJECT_STATUS_DRAFT.md` | Working status-report material |
| `OUTSTANDING-CONFIRMATIONS.md` | Unresolved decisions and technical questions |
| `requirements/` | Project requirements and requirements drafts |
| `research/` | Research topics, findings, and research index |
| `references/` | Source records, reference index, and reference inbox |
| `hardware/` | Hardware investigation and component records |
| `software/` | Software investigation and development notes |
| `testing/` | Test plan and testing documentation |
| `tests/` | Automated documentation validation tests |
| `risks/` | Problem and risk register |
| `decisions/` | Engineering decision log |
| `progress/` | Project timeline and progress records |
| `development/` | Development activity records |
| `ideas/` | Exploratory ideas and project concepts |
| `features/` | Feature Version documentation |
| `master/` | Master project documentation |
| `tools/` | Documentation processing and validation utilities |

## 3. Where to start

Recommended reading order:

1. `PROJECT_OVERVIEW.md`
2. `PROJECT_STATUS.md`
3. `PROJECT_RULES.md`
4. `requirements/REQUIREMENTS-DRAFT.md`
5. `ideas/Project-Concept.md`
6. `hardware/HARDWARE-INVESTIGATION.md`
7. `software/SOFTWARE-INVESTIGATION.md`
8. `testing/TEST-PLAN.md`
9. `risks/PROBLEM-RISK-REGISTER.md`
10. `decisions/DECISION-LOG.md`
11. `research/RESEARCH-INDEX.md`
12. `references/INDEX.md`

## 4. Project organisation

The documentation distinguishes between:

- **Ideas:** Possibilities being explored; not approved project commitments.
- **Research:** Technical investigation and supporting evidence.
- **Feature Versions:** Defined versions of the proposed system, subject to explicit approval.
- **Master:** The separately maintained overall approved project specification.

No idea, component, or feature is automatically included in a Feature Version or Master. Explicit project-owner permission is required before confirming inclusion.

Each approved Feature Version must maintain its own references. The Master must maintain its own independent reference list.

## 5. Evidence and references

Technical claims should be supported by test records, manufacturer documentation, standards, or other appropriate sources.

Reference records are maintained in `references/`, with the main index at:

`references/INDEX.md`

New sources awaiting processing can be entered in:

`references/inbox/REFERENCES.md`

Test results should distinguish between:

- Passed tests
- Failed tests
- Incomplete tests
- Planned tests
- Untested assumptions

## 6. Current development areas

Current investigation includes:

- ESP32-S3 embedded development
- A7670E LTE cellular communication
- GNSS position acquisition
- SMS transmission and reception
- LoRa hardware and communication
- Potential mesh-network integration
- Power management and battery operation
- Integration and complete SOS workflow testing

Successful individual component tests do not establish that the complete safety communicator is operational.

## 7. Documentation maintenance

Update the relevant source document when new research, decisions, tests, or development activities occur.

Use the documentation tools in `tools/` to process and validate records where appropriate.

Generated reports should be refreshed using their associated processing tools rather than manually editing generated sections.

All project documentation should preserve traceability between requirements, decisions, implementation, tests, and references.