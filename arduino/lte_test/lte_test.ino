
#include <Arduino.h>

// A7670E modem connections
#define MODEM_RX 17
#define MODEM_TX 18
#define MODEM_POWER 21

#define MODEM_BAUD 115200

HardwareSerial modem(1);

// Enter your own mobile number here.
// Use international format, e.g. +353XXXXXXXXX
const char PHONE_NUMBER[] = "+353xxxxxxxx";

const char SMS_MESSAGE[] =
  "TEST: A7670E SMS transmission successful.";

void setup() {
  Serial.begin(115200);
  delay(1000);

  // Enable modem power
  pinMode(MODEM_POWER, OUTPUT);
  digitalWrite(MODEM_POWER, HIGH);

  // Start communication with A7670E
  modem.begin(MODEM_BAUD, SERIAL_8N1, MODEM_RX, MODEM_TX);

  Serial.println("\nA7670E SMS TEST");
  delay(3000);

  // Check modem communication
  sendCommand("AT");

  // Enable SMS text mode
  sendCommand("AT+CMGF=1");

  // Send SMS
  sendSMS();
}

void loop() {
  // Display any additional modem responses
  while (modem.available()) {
    Serial.write(modem.read());
  }
}

void sendCommand(const char* command) {
  Serial.print("\nSending: ");
  Serial.println(command);

  modem.println(command);

  unsigned long start = millis();

  while (millis() - start < 3000) {
    while (modem.available()) {
      Serial.write(modem.read());
    }
  }
}

void sendSMS() {
  Serial.println("\nStarting SMS transmission...");

  // Request SMS transmission
  modem.print("AT+CMGS=\"");
  modem.print(PHONE_NUMBER);
  modem.println("\"");

  // Wait for the modem's SMS input prompt
  bool promptReceived = false;
  unsigned long start = millis();

  while (millis() - start < 10000) {
    while (modem.available()) {
      char c = modem.read();
      Serial.write(c);

      if (c == '>') {
        promptReceived = true;
        break;
      }
    }

    if (promptReceived) break;
  }

  if (!promptReceived) {
    Serial.println("\nERROR: SMS prompt not received.");
    return;
  }

  // Send message content
  modem.print(SMS_MESSAGE);

  // Ctrl+Z submits the SMS
  modem.write(0x1A);

  Serial.println("\nSMS submitted. Waiting for modem response...");

  // Wait for modem submission response
  start = millis();
  String response = "";

  while (millis() - start < 60000) {
    while (modem.available()) {
      char c = modem.read();
      Serial.write(c);
      response += c;
    }

    if (response.indexOf("+CMGS:") >= 0 &&
        response.indexOf("OK") >= 0) {
      Serial.println("\nSMS accepted by network.");
      return;
    }

    if (response.indexOf("ERROR") >= 0) {
      Serial.println("\nSMS transmission failed.");
      return;
    }
  }

  Serial.println("\nNo final SMS response received.");
}
