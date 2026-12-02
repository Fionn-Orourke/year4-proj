# LoRa + LTE Hiking SOS Tracker

**Documentation status:** Project overview — draft for owner review  
**Project status:** Hardware investigation and early testing  
**Feature Version status:** Not yet fully defined  
**Master status:** Existing approved hardware classifications must be reflected in the Master records; the complete Master specification remains to be developed.

## 1. Project Purpose

The project investigates the design and development of a portable emergency communication device for hikers, particularly in areas of Ireland where conventional mobile coverage may be weak or unavailable.

The broad concept is to combine LoRa communication, LTE cellular communication and GNSS positioning to support the transmission of emergency alerts and location information.

The project includes hardware selection, embedded software development, communication-system integration, power management, testing and documentation.

## 2. Intended Application

The device is intended to support a hiker who needs to send an emergency alert.

Potential capabilities being investigated include:

- Manual SOS activation.
- GNSS position acquisition.
- LoRa communication for off-grid messaging.
- LTE cellular communication and SMS where network coverage is available.
- Battery-powered operation.
- Local feedback to communicate device status.
- Potential relay or network-assisted message delivery.

The communication priority, fallback behaviour and final feature scope remain to be established.

## 3. Current Hardware Position

### Main controller and cellular platform

**Waveshare ESP32-S3 A7670E 4G Development Board**

- Received.
- Intended main controller and cellular/GNSS development platform.
- Uses an ESP32-S3 and SIMCom A7670E-FASE modem.
- Currently undergoing testing and investigation.

### Intended LoRa platform

**Wio-SX1262 for XIAO**

- Ordered from Paradisetronic.com.
- Intended LoRa module.
- Awaiting the correct component delivery.
- Not yet physically tested.

### Incorrectly supplied LoRa component

**RF Solutions LAMBDA68-9D**

- Received instead of the ordered Wio-SX1262.
- Not the intended replacement or current LoRa platform.
- Retained as a separate hardware investigation item.
- Its datasheet may be used for technical comparison, but must not be treated as documentation for the Wio-SX1262.

## 4. Initial Hardware Testing

The Waveshare development board has undergone initial USB and serial testing.

Verified observations:

- The board was detected by the computer as a USB-Enhanced-SERIAL CH343 device on COM6.
- An ESP32-S3 sketch compiled and uploaded successfully using Arduino IDE.
- Serial output was received at 115200 baud.
- The A7670E modem responded to AT commands.
- `AT+SIMCOMATI` identified the modem as A7670E-FASE.
- `AT+CGPSINFO` returned an empty position response during the initial GNSS check.
- `AT+CGPSFTM=1` was accepted by the modem.

Not yet verified:

- GNSS receiver power-on and satellite acquisition.
- Valid GNSS position fix.
- LTE registration and SMS delivery.
- LoRa communication.
- Battery operation and power consumption.
- Simultaneous operation of the communication systems.

These observations are preliminary test evidence, not proof that the complete device works.

## 5. Communication Architecture Under Investigation

The project investigates three main communication functions:

1. **LoRa:** potential off-grid communication with another compatible radio or relay.
2. **LTE:** cellular communication and SMS where a suitable network is available.
3. **GNSS:** acquisition of geographical position for inclusion in an emergency message.

The final communication sequence, retry strategy, acknowledgement process and recipient workflow have not yet been confirmed.

## 6. Power and Physical Design

Battery-powered operation is part of the project investigation.

Areas requiring further research include:

- Battery chemistry and capacity.
- Protection and charging circuitry.
- LTE peak-current requirements.
- Power consumption during GNSS acquisition.
- LoRa transmission current.
- Sleep and standby behaviour.
- Potential solar charging.
- Enclosure and environmental protection.

No final battery, enclosure or solar configuration is established here.

## 7. Project Development History

The project has evolved through several investigations:

1. Initial exploration of wireless emergency communication.
2. Investigation of LoRa and possible Meshtastic compatibility.
3. Development of the hiking SOS application concept.
4. Investigation of cellular communication as an additional delivery route.
5. Comparison of cellular development boards and LoRa modules.
6. Selection and acquisition of the Waveshare ESP32-S3 A7670E development board for testing.
7. Ordering of the Wio-SX1262 for XIAO as the intended LoRa module.
8. Initial USB, ESP32-S3 and modem AT-command testing.

Exact dates and technical outcomes should be supported by individual activity and test records rather than inferred.

## 8. Outstanding Technical Questions

- Can the A7670E register and send SMS on a suitable Irish network?
- Can the GNSS receiver acquire a reliable position using the supplied antenna?
- What is the correct LoRa interface and pin configuration for the Wio-SX1262?
- What communication priority should the device use?
- How should LoRa and LTE fallback operate?
- Is Meshtastic compatibility technically and practically suitable?
- What battery capacity and power architecture are required?
- Can LTE and LoRa operate together without unacceptable interference or power instability?
- What are the required range, latency, runtime and reliability targets?

## 9. Documentation and Approval

This overview records the project context and current evidence.

It does not automatically approve new requirements, features or design decisions.

Feature Versions and the Master must retain their own specifications and reference lists. Changes to their contents require explicit project-owner approval.

Research, testing and development records should be linked to the relevant requirements, decisions and references.