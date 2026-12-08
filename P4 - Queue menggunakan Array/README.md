# Modul 04 - Queue menggunakan Array

> **Studi Kasus: Antrian Loket Bank dengan Prioritas & Anti-Starvation**

## 📌 Deskripsi Tugas
Penerapan ADT Queue berbasis Array untuk mensimulasikan antrean 2 loket pelayanan bank yang membedakan nasabah biasa dan nasabah prioritas (lansia/ibu hamil).

## 💡 Fitur & Aturan Antrean
- **Prioritas Loket:** Nasabah prioritas selalu dilayani lebih dulu.
- **Mekanisme Anti-Starvation:** Nasabah biasa otomatis dilayani jika sudah didahului oleh 5 nasabah prioritas secara beruntun.
- **Batasan Kapasitas:** Maksimal 20 orang. Nasabah ke-21 akan ditolak secara otomatis oleh sistem.
- **Statistik & Monitoring:** Menampilkan antrean aktif, rata-rata waktu tunggu nasabah, dan jumlah nasabah yang ditolak.

## 🛠️ Cara Kompilasi & Execution
```bash
g++ main.cpp bank_queue.cpp -o main
./main