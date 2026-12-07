
#include <iostream>
using namespace std;

void tampilkanMenu() {
    cout << "\n=== TIKET BUS ===\n"
         << "1. Malang-Surabaya (Rp 35000)\n"
         << "2. Malang-Pasuruan (Rp 20000)\n"
         << "3. Malang-Jombang (Rp 25000)\n"
         << "Pilih (1-3): ";
}

void cetakStruk(int totalBayar) {
    cout << "\n========================\n"
         << "       STRUK TIKET\n"
         << "========================\n"
         << "Total Bayar: Rp " << totalBayar << "\n"
         << "Terima Kasih!\n";
}

int main() {
    int pilihan, jumlah, total = 0;
    int harga, subtotal;
    char lanjut;

    do {
        tampilkanMenu();
        cin >> pilihan;

        if (pilihan < 1 || pilihan > 3) {
            cout << "Pilihan tidak valid!\n";
            continue;
        }

        cout << "Jumlah penumpang: ";
        cin >> jumlah;

        if (jumlah <= 0) {
            cout << "Jumlah penumpang tidak valid!\n";
            continue;
        }

        harga = (pilihan == 1) ? 35000 :
                (pilihan == 2) ? 20000 : 25000;

        subtotal = harga * jumlah;
        total += subtotal;

        cout << "\n=== DETAIL PEMESANAN ===\n";
        cout << "Harga Tiket : Rp " << harga << endl;
        cout << "Penumpang   : " << jumlah << endl;
        cout << "Subtotal    : Rp " << subtotal << endl;
        cout << "------------------------\n";
        cout << "Total Sementara: Rp " << total << endl;

        cout << "\nPesan lagi? (y/n): ";
        cin >> lanjut;

    } while (lanjut == 'y' || lanjut == 'Y');

    cetakStruk(total);

    return 0;
}
