# 🏛️ Sistem Pendeteksi Gempa Bumi Berbasis Arduino & MPU6050 dengan Kearifan Lokal

An IoT-based earthquake early warning system that detects seismic vibrations using Arduino Uno and the MPU6050 sensor, featuring voice alerts in the Javanese language to embrace local wisdom.

## 🚀 Ringkasan

Sistem Pendeteksi Gempa Bumi ini dikembangkan untuk mendeteksi getaran seismik secara _real-time_ dan memberikan peringatan dini secara otomatis demi mengurangi risiko dampak bencana.

Keunikan dari proyek ini adalah implementasi **Kearifan Lokal**, di mana output peringatan dini berupa suara dikonfigurasi menggunakan **Bahasa Jawa**. Pemilihan bahasa daerah ini bertujuan agar informasi peringatan lebih mudah dipahami oleh masyarakat perdesaan setempat sekaligus berkontribusi dalam melestarikan budaya lokal.

## ✨ Fitur Utama

- **Deteksi Real-Time:** Membaca orientasi dan perubahan nilai getaran seismik secara instan melalui sensor akselerometer.
- **Sistem Peringatan Otomatis:** Memonitor nilai getaran secara kontinu dan memicu alarm jika getaran melewati ambang batas.
- **Output Suara Berbasis Kearifan Lokal:** Mengeluarkan suara peringatan darurat dalam Bahasa Jawa melalui pengeras suara.
- **Tampilan Informasi Visual:** Menampilkan data tingkat getaran aktif pada layar LCD I2C.

## 📊 Alur Kerja Sistem

1. **Input:** Sensor MPU6050 mengukur besaran getaran dan mengirimkan data mentah ke mikrokontroler Arduino.
2. **Proses:** Arduino mengolah data tersebut menjadi nilai skala getaran. Nilai getaran normal berada di rentang 0,7 - 0,8[cite: 2].
3. **Kondisi Alarm:** Jika nilai getaran terdeteksi melebihi ambang batas aman yang ditentukan (yaitu **2,5**), sistem akan masuk ke kondisi darurat[cite: 2].
4. **Output:** Layar LCD menampilkan intensitas getaran saat itu, dan modul MP3 Player secara otomatis memutar berkas audio peringatan melalui speaker[cite: 2].

---

## 📱 Dokumentasi Alat & Diagram (Images)

### 📐 Desain & Alur Sistem

|           Diagram Blok Sistem            |      Flowchart Logika Program      |
| :--------------------------------------: | :--------------------------------: |
| ![Diagram Blok](images/diagram-blok.png) | ![Flowchart](images/flowchart.png) |

### 🔌 Skematik & Rangkaian Elektronika

|     Gambar Skematik Sirkuit      |               Foto Rangkaian Komponen                |
| :------------------------------: | :--------------------------------------------------: |
| ![Skematik](images/skematik.png) | ![Rangkaian Komponen](images/rangkaian-komponen.png) |

### 🛠️ Hasil Akhir Alat & Prototipe

|    Maket Alat & Rangkaian Inti     |          Implementasi Wadah Miniatur Perdesaan           |
| :--------------------------------: | :------------------------------------------------------: |
| ![Rangkaian](images/rangkaian.png) | ![Luaran Alat Gempa](images/luaran-pendeteksi-gempa.png) |

---

## 🛠️ Komponen Elektronika (Hardware)

- **Arduino Uno** (Sebagai mikrokontroler pusat pemrosesan data)[cite: 2]
- **Sensor MPU6050** (Akselerometer & Gyroscope untuk mengukur getaran)[cite: 2]
- **DFPlayer Mini / MP3 Player Module** (Penyimpan dan pemutar file audio peringatan)[cite: 2]
- **Loud Speaker** (Pengeras suara output peringatan dini)[cite: 2]
- **LCD I2C Display** (Menampilkan parameter nilai intensitas getaran)[cite: 2]
- **Breadboard & Kabel Jumper** (Media interkoneksi sirkuit komponen)[cite: 2]

---

## 📂 Struktur Proyek
```text
pendeteksi-gempa-iot/
│
├── images/
│ ├── diagram-blok.png
│ ├── flowchart.png
│ ├── luaran-pendeteksi-gempa.png
│ ├── rangkaian.png
│ ├── rangkaian-komponen.png
│ └── skematik.png
│
├── pendeteksi_gempa.ino (File Kode Program Arduino)
└── README.md
```
## 🎓 Informasi Akademik

Publikasi Forum: Seminar Nasional Teknologi Informasi dan Bisnis (SENATIB) 2024[cite: 2]

ISSN: 2962-1968[cite: 2]

Tanggal Publikasi: 18 Juli 2024[cite: 2]

Universitas: Universitas Duta Bangsa Surakarta[cite: 2]

Dosen Pengampu / Co-Author: Rudi Susanto, M.Kom[cite: 2]

## 👥 Anggota Tim Peneliti

Adit Ramadan (230103257) - Teknik Informatika[cite: 2]

Alfian Muhammad Fernanda (2230103258) - Teknik Informatika[cite: 2]

Angel Tesalonika (3230103259) - Teknik Informatika[cite: 2]

## 🔗 Tautan Proyek & Publikasi

Jurnal Ilmiah (OJS UDB)
https://ojs.udb.ac.id/Senatib/article/view/4353

## 📄 Publikasi Ilmiah

Proyek riset ini telah dipublikasikan ke dalam jurnal ilmiah nasional dengan sitasi resmi berikut[cite: 2]:

Ramadan, A., Fernanda, A. M., Tesalonika, A., & Susanto, R. (2024). Sistem Pendeteksi Gempa Bumi Berbasis Arduino Dan Mpu6050 Dengan Kearifan Lokal. Prosedur Seminar Nasional Teknologi Informasi dan Bisnis (SENATIB) 2024[cite: 2].

## ⭐ Berikan Star pada repositori ini jika proyek IoT berbasis kearifan lokal ini bermanfaat untuk referensi riset Anda!

```text

```
