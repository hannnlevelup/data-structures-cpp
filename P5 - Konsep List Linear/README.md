# Modul 05 - Konsep List Linear

> **Studi Kasus: Rekap Penjualan Cabang (Merge, Deduplicate, Reverse, & Middle Element)**

## 📌 Deskripsi Tugas
Pengolahan data rekapitulasi penjualan harian dari dua cabang toko menggunakan struktur **Single Linked List (SLL)** terurut secara eksplisit tanpa bantuan array atau list sekunder.

## 💡 Fitur Utama
1. **Merge Sorted List:** Menggabungkan 2 list terurut menjadi 1 list terurut hanya dengan manipulasi pointer (tanpa alokasi memori baru).
2. **Deduplikasi Data:** Menghapus semua angka penjualan yang duplikat pada list gabungan.
3. **In-Place Reverse:** Membalik urutan list dari terbesar ke terkecil tanpa alokasi struktur data tambahan.
4. **Fast Middle Element Finder:** Menemukan nilai tengah (median) list hanya dalam 1 kali penelusuran (menggunakan teknik *two-pointer / slow-fast pointer*).

## 🛠️ Cara Kompilasi & Execution
```bash
g++ main.cpp sales_list.cpp -o main
./main