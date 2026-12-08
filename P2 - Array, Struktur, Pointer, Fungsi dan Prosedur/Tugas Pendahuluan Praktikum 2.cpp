#include <iostream>
#include <string>
using namespace std;

const int MAX = 1000;
struct Barang { string kode, nama; int harga, stok; };

int cariIdx(Barang b[], int n, string kode) {
    for (int i = 0; i < n; i++) if (b[i].kode == kode) return i;
    return -1;
}

void tambah(Barang b[], int &n) {
    if (n >= MAX) { cout << "Penuh!\n"; return; }
    Barang baru;
    cout << "Kode: "; cin >> baru.kode;
    if (cariIdx(b, n, baru.kode) != -1) { cout << "Kode sudah ada!\n"; return; }
    cout << "Nama: "; cin >> ws; getline(cin, baru.nama);
    cout << "Harga & Stok: "; cin >> baru.harga >> baru.stok;
    b[n++] = baru;
}

void jual(Barang b[], int n) {
    string kode; int qty;
    cout << "Kode & Jumlah jual: "; cin >> kode >> qty;
    int i = cariIdx(b, n, kode);
    if (i == -1 || qty <= 0 || qty > b[i].stok) { cout << "Gagal/Stok kurang!\n"; return; }
    b[i].stok -= qty;
    cout << "Sisa stok: " << b[i].stok << endl;
}

void cari(Barang b[], int n) {
    string kode; cout << "Kode dicari: "; cin >> kode;
    int i = cariIdx(b, n, kode);
    if (i == -1) cout << "Tidak ditemukan.\n";
    else cout << b[i].nama << " | Rp" << b[i].harga << " | Stok: " << b[i].stok << endl;
}

void cekStokMin(Barang b[], int n, int batas) {
    for (int i = 0; i < n; i++)
        if (b[i].stok < batas)
            cout << b[i].kode << " - " << b[i].nama << " (Stok: " << b[i].stok << ")\n";
}

void top3Nilai(Barang b[], int n) {
    Barang s[MAX];
    for (int i = 0; i < n; i++) s[i] = b[i];
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if ((long long)s[j].harga * s[j].stok > (long long)s[i].harga * s[i].stok) swap(s[i], s[j]);
    for (int i = 0; i < min(n, 3); i++)
        cout << i + 1 << ". " << s[i].nama << " (Rp" << (long long)s[i].harga * s[i].stok << ")\n";
}

int main() {
    Barang inv[MAX]; int n = 0, pil, batas;
    do {
        cout << "\n1.Tambah 2.Jual 3.Cari 4.StokMin 5.Top3 0.Keluar\nPilih: ";
        cin >> pil;
        if (pil == 1) tambah(inv, n);
        else if (pil == 2) jual(inv, n);
        else if (pil == 3) cari(inv, n);
        else if (pil == 4) { cout << "Batas min: "; cin >> batas; cekStokMin(inv, n, batas); }
        else if (pil == 5) top3Nilai(inv, n);
    } while (pil != 0);
    return 0;
}