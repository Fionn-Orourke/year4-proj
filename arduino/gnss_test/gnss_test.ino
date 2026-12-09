
#include <Arduino.h>

#define MODEM_RX 17
#define MODEM_TX 18
#define MODEM_POWER 21

HardwareSerial modem(1);

void sendAT(const char *command) {
  Serial.println();
  Serial.print("Sending: ");
  Serial.println(command);

  modem.println(command);

  unsigned long start = millis();

  while (millis() - start < 1000) {
    while (modem.available()) {
      Serial.write(modem.read());
    }
  }

  Serial.println();
}

void setup() {
  Serial.begin(115200);
  modem.begin(115200, SERIAL_8N1, MODEM_RX, MODEM_TX);

  delay(2000);

  Serial.println("Waveshare A7670E GNSS Test");

  // Enable modem power
  pinMode(MODEM_POWER, OUTPUT);
  digitalWrite(MODEM_POWER, HIGH);

  delay(5000);

  // Check modem communication
  sendAT("AT");
  sendAT("AT+SIMCOMATI");

  // Enable GNSS
  sendAT("AT+CGNSSPWR=1");

  delay(10000);

  // Request GNSS information
  sendAT("AT+CGNSSINFO");

  delay(1000);
  sendAT("AT+CMGF=1");  // Sets SMS messaging to text mode
}

void loop() {
  printf("loop start");
  
const char* commands[] = {
  //"AT",             // Checks communication between ESP32 and A7670E modem
  //"AT+CPIN?",       // Checks whether the SIM card is recognised and ready
  //"AT+CSQ",         // Checks cellular signal strength (0-31; 99 = unknown)
  //"AT+CEREG?",      // Checks whether the modem is registered on the cellular network
  //"AT+COPS?",       // Identifies the current mobile network operator and access technology
  //"AT+CGATT?",      // Checks whether the modem is attached to packet-switched services
  //"AT+CGNSSPWR?",   // Checks whether the GNSS receiver is powered on
  "AT+CMGF?",       // Checks SMS message format (0 = PDU, 1 = text mode)
  "AT+CSCA?"        // Reads the SMS service-centre address used for message delivery
};

// Runs through each AT command, sends it to the modem,
// prints the response, and waits one second before the next command.
for (int i = 0; i < sizeof(commands) / sizeof(commands[0]); i++) {
  sendAT(commands[i]);
  delay(1000);
}

}
