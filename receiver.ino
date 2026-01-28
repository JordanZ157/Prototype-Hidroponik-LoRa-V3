#include <heltec_unofficial.h>

#define FREQUENCY 923.0

void setup() {
  // 1. Hidupkan daya eksternal (Vext) secara manual
  pinMode(36, OUTPUT);
  digitalWrite(36, LOW);
  delay(100);

  heltec_setup();
  
  Serial.println("RX: Re-initializing Radio...");
  radio.reset();
  
  // Parameter harus 100% SAMA dengan Transmitter
  int state = radio.begin(FREQUENCY, 125.0, 7, 5, 0x34);

  if (state == RADIOLIB_ERR_NONE) {
    Serial.println("RX: LoRa Ready & Listening...");
    display.clear();
    display.drawString(0, 0, "V3 RECEIVER");
    display.drawString(0, 20, "Listening...");
    display.display();
  } else {
    Serial.print("RX: Gagal, Kode: ");
    Serial.println(state);
  }
}

void loop() {
  String rxData;
  int state = radio.receive(rxData);

  if (state == RADIOLIB_ERR_NONE) {
    Serial.println("DITERIMA: " + rxData + " RSSI: " + String(radio.getRSSI()));
    
    display.clear();
    display.drawString(0, 0, "DATA MASUK:");
    display.drawString(0, 20, "Nilai: " + rxData);
    display.drawString(0, 40, "RSSI: " + String(radio.getRSSI()) + " dBm");
    display.display();
  }
}