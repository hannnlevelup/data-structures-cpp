#include "sales_list.h"

int main() {
    LinkList cabang1, cabang2;
    createList(cabang1);
    createList(cabang2);

    int n1, n2, val;
    cout << "Jumlah data Cabang 1 (terurut naik): "; cin >> n1;
    for (int i = 0; i < n1; i++) { cin >> val; insertLast(cabang1, createElm(val)); }

    cout << "Jumlah data Cabang 2 (terurut naik): "; cin >> n2;
    for (int i = 0; i < n2; i++) { cin >> val; insertLast(cabang2, createElm(val)); }

    cout << "\nCabang 1 : "; view(cabang1);
    cout << "Cabang 2 : "; view(cabang2);

    LinkList rekap = gabungTerurut(cabang1, cabang2);
    cout << "\n1. Hasil Gabung Terurut : "; view(rekap);

    hapusDuplikat(rekap);
    cout << "2. Tanpa Duplikat       : "; view(rekap);

    balikList(rekap);
    cout << "3. Urutan Dibalik       : "; view(rekap);

    address tengah = cariTengah(rekap);
    if (tengah != NULL) {
        cout << "4. Elemen Tengah        : " << tengah->info << endl;
    }

    return 0;
}