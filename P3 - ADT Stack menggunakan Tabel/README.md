# Modul 03 - ADT Stack menggunakan Tabel

> **Studi Kasus: Editor Teks dengan Undo-Redo & Pemeriksa Keseimbangan Kurung**

## 📌 Deskripsi Tugas
Implementasi Abstract Data Type (ADT) Stack berbasis array/tabel statis untuk dua fungsi utama editor teks: riwayat perubahan teks dan validasi sintaks.

## 💡 Fitur Utama
1. **Fitur Undo & Redo:**
   - Membatalkan (undo) dan mengulang (redo) ketikan karakter/kata.
   - Otomatis menghapus riwayat redo jika pengguna melakukan ketikan baru setelah undo.
2. **Pemeriksa Keseimbangan Kurung (Bracket Checker):**
   - Menguji keseimbangan pasangan kurung `()`, `[]`, dan `{}` pada ekspresi matematika/teks.
   - Melaporkan posisi indeks kesalahan pertama jika kurung tidak seimbang.

## 🛠️ Cara Kompilasi & Execution
```bash
g++ "Tugas Pendahuluan Praktikum 3.cpp" -o main
./main