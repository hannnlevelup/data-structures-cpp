#include <iostream>
using namespace std;

void hitungKembalian(int kembalian) {
    int pecahan[] = {100000, 50000, 20000, 10000, 5000, 2000, 1000, 500, 200, 100};
    int stok[] = {10, 10, 10, 10, 0, 1, 10, 10, 10, 10};

    cout << "Rincian kembalian:" << endl;
    for (int i = 0; i < 10; i++) {
        int lembarDibutuhkan = kembalian / pecahan[i];
        int lembarDiberikan = 0;

        if (lembarDibutuhkan > 0 && stok[i] > 0) {
            if (lembarDibutuhkan <= stok[i]) {
                lembarDiberikan = lembarDibutuhkan;
            } else {
                lembarDiberikan = stok[i];
            }
            kembalian -= lembarDiberikan * pecahan[i];
            stok[i] -= lembarDiberikan;
            cout << "Rp" << pecahan[i] << " : " << lembarDiberikan << " lembar/koin" << endl;
        }
    }

    if (kembalian > 0) {
        cout << "Sisa kembalian tidak tercukupi stok: Rp" << kembalian << endl;
    }
}

int main() {
    int totalBelanja, uangBayar;

    cout << "Masukkan total belanja : ";
    cin >> totalBelanja;
    cout << "Masukkan uang dibayar  : ";
    cin >> uangBayar;

    if (totalBelanja < 0 || uangBayar < 0) {
        cout << "Input tidak valid (nilai tidak boleh negatif)." << endl;
    } else if (uangBayar < totalBelanja) {
        cout << "Uang pembayaran kurang dari total belanja." << endl;
    } else if (uangBayar == totalBelanja) {
        cout << "Uang pas, tidak ada kembalian." << endl;
    } else {
        int kembalian = uangBayar - totalBelanja;
        cout << "Total kembalian: Rp" << kembalian << endl;
        hitungKembalian(kembalian);
    }

    return 0;
}