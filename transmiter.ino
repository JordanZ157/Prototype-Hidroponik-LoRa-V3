#include <heltec_unofficial.h>

#define FREQUENCY 923.0 

void setup() {
  // 1. Hidupkan daya eksternal (Vext) secara manual
  pinMode(36, OUTPUT);
  digitalWrite(36, LOW); 
  delay(100);

  heltec_setup(); // Inisialisasi dasar
  
  Serial.println("TX: Re-initializing Radio...");
  radio.reset();
  
  // Set parameter LoRa secara spesifik agar sama dengan Receiver
  // begin(frekuensi, bandwidth, spreading_factor, coding_rate, sync_word)
  int state = radio.begin(FREQUENCY, 125.0, 7, 5, 0x34); 
  
  if (state == RADIOLIB_ERR_NONE) {
    Serial.println("TX: LoRa Ready!");
  } else {
    Serial.print("TX: Gagal, Kode: ");
    Serial.println(state);
  }
}

void loop() {
  String dataInput = String(analogRead(1));
  Serial.print("Kirim: ");
  Serial.println(dataInput);

  int state = radio.transmit(dataInput.c_str());

  if (state == RADIOLIB_ERR_NONE) {
    Serial.println("TRANSMISI BERHASIL!");
    display.clear();
    display.drawString(0, 0, "DATA TERKIRIM");
    display.drawString(0, 20, "Nilai: " + dataInput);
    display.display();
  }
  delay(5000);
}