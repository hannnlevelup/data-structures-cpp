#include "bank_queue.h"

int main() {
    BankQueue q;
    createEmpty(q);
    int pil, jenis, menit = 0;
    string nama;

    do {
        cout << "\n1. Tambah Nasabah  2. Panggil 2 Loket  3. Lihat Antrian & Statistik  0. Keluar\nPilih: ";
        cin >> pil;
        if (pil == 1) {
            cout << "Nama nasabah : "; cin >> ws; getline(cin, nama);
            cout << "Kategori (1.Prioritas, 0.Biasa): "; cin >> jenis;
            menit += 1;
            enQueue(q, nama, jenis == 1, menit);
        } else if (pil == 2) {
            menit += 2;
            deQueueLoket(q, menit);
        } else if (pil == 3) {
            viewQueue(q);
        }
    } while (pil != 0);

    return 0;
}