#include <iostream>
#include <string>
#include <limits>

using namespace std;

// Deklarasi fungsi
int bacaPilihan(int batas);
void tampilkanMenu();
void tampilkanBuku(const string judul[], const string pengarang[],
                   const bool tersedia[], int jumlah);
void pinjamBuku(const string judul[], const string pengarang[],
                bool tersedia[], int jumlah);
void kembalikanBuku(const string judul[], const string pengarang[],
                    bool tersedia[], int jumlah);
int cariJudul(const string judul[], int jumlah, const string kata);
void cariBuku(const string judul[], const string pengarang[],
              const bool tersedia[], int jumlah);
void tampilkanRekap(const bool tersedia[], int jumlah);

int main() {
    const int MAKS_BUKU = 20;
    string judul[MAKS_BUKU] = {
        "Laskar Pelangi",
        "Bumi",
        "Negeri 5 Menara",
        "Laut Bercerita",
        "Bulan"
    };

    string pengarang[MAKS_BUKU] = {
        "Andrea Hirata",
        "Tere Liye",
        "Ahmad Fuadi",
        "Leila S. Chudori",
        "Tere Liye"
    };

    bool tersedia[MAKS_BUKU] = {true, true, true, true, true};
    int jumlah = 5;
    int pilihan;

    do {
        tampilkanMenu();
        pilihan = bacaPilihan(5);

        switch (pilihan) {
            case 1:
                tampilkanBuku(judul, pengarang, tersedia, jumlah);
                break;
            case 2:
                pinjamBuku(judul, pengarang, tersedia, jumlah);
                break;
            case 3:
                kembalikanBuku(judul, pengarang, tersedia, jumlah);
                break;
            case 4:
                cariBuku(judul, pengarang, tersedia, jumlah);
                break;
            case 5:
                tampilkanRekap(tersedia, jumlah);
                break;
            case 0:
                cout << "Program selesai.\n";
                break;
        }
    } while (pilihan != 0);

    return 0;
}

// Kerangka fungsi
int bacaPilihan(int batas) {
    (void)batas;
    return 0;
}

void tampilkanMenu() {
    cout << "\n=== PERPUSTAKAAN MINI ===\n";
    cout << "1. Tampilkan daftar buku\n";
    cout << "2. Pinjam buku\n";
    cout << "3. Kembalikan buku\n";
    cout << "4. Cari buku\n";
    cout << "5. Rekap buku\n";
    cout << "0. Keluar\n";
}

void tampilkanBuku(const string judul[], const string pengarang[],
                   const bool tersedia[], int jumlah) {
    (void)judul;
    (void)pengarang;
    (void)tersedia;
    (void)jumlah;
}

void pinjamBuku(const string judul[], const string pengarang[],
                bool tersedia[], int jumlah) {
    (void)judul;
    (void)pengarang;
    (void)tersedia;
    (void)jumlah;
}

void kembalikanBuku(const string judul[], const string pengarang[],
                    bool tersedia[], int jumlah) {
    (void)judul;
    (void)pengarang;
    (void)tersedia;
    (void)jumlah;
}

int cariJudul(const string judul[], int jumlah, const string kata) {
    (void)judul;
    (void)jumlah;
    (void)kata;
    return -1;
}

void cariBuku(const string judul[], const string pengarang[],
              const bool tersedia[], int jumlah) {
    (void)judul;
    (void)pengarang;
    (void)tersedia;
    (void)jumlah;
}

void tampilkanRekap(const bool tersedia[], int jumlah) {
    (void)tersedia;
    (void)jumlah;
}