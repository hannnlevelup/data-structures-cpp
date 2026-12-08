#include "bank_queue.h"

void createEmpty(BankQueue &q) {
    q.head = -1;
    q.tail = -1;
    q.ditolak = 0;
    q.totalTunggu = 0;
    q.terlayani = 0;
}

bool isEmpty(BankQueue q) {
    return (q.head == -1) && (q.tail == -1);
}

bool isFull(BankQueue q) {
    return q.tail == MAX_QUEUE - 1;
}

void enQueue(BankQueue &q, string nama, bool prioritas, int menit) {
    if (isFull(q)) {
        q.ditolak++;
        cout << "-> DITOLAK: Antrian penuh (maksimal 20 orang). Total ditolak: " << q.ditolak << "\n";
        return;
    }
    if (isEmpty(q)) {
        q.head = 0;
        q.tail = 0;
    } else {
        q.tail++;
    }
    q.ar[q.tail] = {nama, prioritas, menit, 0};
    cout << "-> " << nama << " [" << (prioritas ? "Prioritas" : "Biasa")
         << "] masuk antrian (menit ke-" << menit << ").\n";
}

void deQueueLoket(BankQueue &q, int menitSekarang) {
    for (int loket = 1; loket <= 2; loket++) {
        if (isEmpty(q)) {
            cout << "-> Loket " << loket << ": Tidak ada nasabah.\n";
            continue;
        }
        int pilih = -1;
        for (int i = q.head; i <= q.tail; i++) {
            if (!q.ar[i].prioritas && q.ar[i].dilewati >= 5) { pilih = i; break; }
        }
        if (pilih == -1) {
            for (int i = q.head; i <= q.tail; i++) {
                if (q.ar[i].prioritas) { pilih = i; break; }
            }
        }
        if (pilih == -1) pilih = q.head;

        Nasabah n = q.ar[pilih];
        if (n.prioritas) {
            for (int i = q.head; i < pilih; i++) {
                if (!q.ar[i].prioritas) q.ar[i].dilewati++;
            }
        }

        int tunggu = menitSekarang - n.menitDatang;
        q.totalTunggu += tunggu;
        q.terlayani++;
        cout << "-> Loket " << loket << " melayani " << n.nama
             << " [" << (n.prioritas ? "Prioritas" : "Biasa")
             << "] | Waktu tunggu: " << tunggu << " menit\n";

        if (q.head == q.tail) {
            createEmpty(q);
        } else {
            for (int i = pilih; i < q.tail; i++) q.ar[i] = q.ar[i + 1];
            q.tail--;
        }
    }
}

void viewQueue(BankQueue q) {
    double rata = (q.terlayani == 0) ? 0.0 : (double)q.totalTunggu / q.terlayani;
    cout << "\n=== STATUS ANTRIAN BANK ===\n";
    if (isEmpty(q)) {
        cout << "Antrian aktif : Kosong\n";
    } else {
        cout << "Antrian aktif (" << (q.tail - q.head + 1) << "/20):\n";
        for (int i = q.head; i <= q.tail; i++) {
            cout << "  " << (i + 1) << ". " << q.ar[i].nama
                 << " (" << (q.ar[i].prioritas ? "Prioritas" : "Biasa - dilewati " + to_string(q.ar[i].dilewati) + "x") << ")\n";
        }
    }
    cout << "Rata-rata waktu tunggu : " << rata << " menit\n";
    cout << "Jumlah nasabah ditolak : " << q.ditolak << " orang\n";
}