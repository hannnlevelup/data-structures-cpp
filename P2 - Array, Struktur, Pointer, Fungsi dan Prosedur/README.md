# Modul 02 - Array, Struktur, Pointer, Fungsi dan Prosedur

> **Studi Kasus: Sistem Inventori Toko Kecil**

## 📌 Deskripsi Tugas
Aplikasi manajemen inventori barang berbasis C++ yang mengombinasikan struktur data `struct`, `array` (maksimal 1.000 barang), `pointer`, serta pemanggilan fungsi/prosedur modular.

## 💡 Fitur Utama
- **Tambah Barang:** Input barang baru dengan validasi kode barang harus unik.
- **Transaksi Penjualan:** Pengurangan jumlah stok barang secara otomatis saat terjadi transaksi.
- **Pencarian Barang:** Mencari data barang berdasarkan kode/nama.
- **Peringatan Stok Minimum:** Menampilkan daftar barang dengan jumlah stok di bawah ambang batas.
- **Analisis Aset Top 3:** Menampilkan 3 barang dengan nilai total aset tertinggi ($\text{Harga} \times \text{Stok}$).

## 🛠️ Cara Kompilasi & Execution
```bash
g++ "Tugas Pendahuluan Praktikum 2.cpp" -o main
./main