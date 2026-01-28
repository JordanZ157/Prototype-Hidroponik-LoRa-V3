# Prototype-Hidroponik-LoRa-V3 🌿📡

**Sistem Pemantauan Hidroponik Berbasis LoRa (Long Range) menggunakan Heltec V3.**

Repositori ini berisi kode sumber dan dokumentasi untuk project UAS Mata Kuliah IoT. Sistem ini dirancang untuk memantau kelembapan media tanam secara *wireless* (nirkabel) tanpa bergantung pada koneksi WiFi, menggunakan protokol LoRa pada frekuensi 923.0 MHz.

![Status Project](https://img.shields.io/badge/Status-Completed-success)
![Platform](https://img.shields.io/badge/Platform-ESP32_S3-blue)
![Hardware](https://img.shields.io/badge/Hardware-Heltec_V3-orange)

## 📋 Fitur Utama
* **Komunikasi Jarak Jauh:** Menggunakan modulasi LoRa SX1262 untuk transmisi data dari area perkebunan ke stasiun pemantau.
* **Low Power Consumption:** Desain efisien daya cocok untuk implementasi lapangan.
* **Real-time Monitoring:** Menampilkan data kelembapan tanah dan RSSI (kekuatan sinyal) pada layar OLED 0.96".
* **Stability Fix:** Kode telah disesuaikan untuk mengatasi *Guru Meditation Error* dan masalah *timeout* pada library standar.

## 🛠️ Perangkat Keras (Hardware)
1.  **Microcontroller:** 2x Heltec WiFi LoRa 32 V3 (ESP32-S3 + SX1262).
2.  **Sensor:** Capacitive Soil Moisture Sensor.
3.  **Antena:** Antena LoRa 915/923 MHz (Wajib terpasang pada port IPEX/U.FL).
4.  **Kabel Jumper:** Female-to-Female & Male-to-Female.

## ⚙️ Persiapan Lingkungan Pengembangan (PENTING)
⚠️ **Perhatian:** Project ini memiliki persyaratan versi spesifik untuk menghindari *bootloop* atau error pada chip ESP32-S3.

| Komponen | Versi / Keterangan |
| :--- | :--- |
| **Arduino IDE** | `2.3.6` |
| **Board Manager** | `esp32 by Espressif Systems` versi **2.0.17** (JANGAN gunakan v3.0.x) |
| **Library** | `heltec_unofficial` by Rop Gonggrijp |

### Langkah Instalasi Board Manager (Downgrade)
1.  Buka Arduino IDE -> **Tools** -> **Board** -> **Boards Manager**.
2.  Cari "esp32".
3.  Pilih versi **2.0.17** dari *dropdown menu*, lalu klik **Install/Update**.

## 🔌 Wiring Diagram (Konfigurasi Pin)

**Transmitter (Pengirim):**
* **Sensor Analog Output** -> **GPIO 1** (Heltec)
* **VCC Sensor** -> **3.3V**
* **GND Sensor** -> **GND**
* **Power Control (Vext)** -> **GPIO 36** (Internal Control)

**Receiver (Penerima):**
* Hanya membutuhkan supply daya (USB Type-C).

## 💻 Cara Penggunaan

1.  Clone repositori ini:
    ```bash
    git clone [https://github.com/username-anda/Prototype-Hidroponik-LoRa-V3.git](https://github.com/username-anda/Prototype-Hidroponik-LoRa-V3.git)
    ```
2.  Buka file `Transmitter.ino` untuk board yang terhubung ke sensor.
3.  Buka file `Receiver.ino` untuk board yang berfungsi sebagai gateway/display.
4.  Pastikan parameter LoRa sama pada kedua file:
    * Frequency: `923.0`
    * Bandwidth: `125.0`
    * SyncWord: `0x34`
5.  Upload program. **Pastikan antena terpasang sebelum board dinyalakan!**

## 📊 Hasil Pengujian
Sistem berhasil mengirimkan data nilai analog sensor dan ditampilkan pada OLED Receiver beserta nilai RSSI (indikator kekuatan sinyal).

* **Transmitter Output:** Menampilkan "Kirim: [Nilai]"
* **Receiver Output:** Menampilkan "DATA MASUK: [Nilai]" & RSSI.

## 🤝 Kontribusi
Project ini dikembangkan sebagai tugas UAS. Masukan dan pengembangan lebih lanjut (misalnya integrasi ke Blynk/ThingsBoard) sangat terbuka.

## 📄 Lisensi
[MIT License](LICENSE)
