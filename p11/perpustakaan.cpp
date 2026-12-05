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

    bool tersedia[MAKS_BUKU] = {
        true, true, true, true, true
    };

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
                cout << "Program selesai. Terima kasih.\n";
                break;
        }

    } while (pilihan != 0);

    return 0;
}

// Membaca pilihan dengan validasi
int bacaPilihan(int batas) {
    int pilihan;

    while (true) {
        cout << "Pilihan: ";

        if (cin >> pilihan && pilihan >= 0 && pilihan <= batas) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return pilihan;
        }

        cout << "Input tidak valid. Masukkan angka 0 sampai "
             << batas << ".\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Menampilkan menu utama
void tampilkanMenu() {
    cout << "\n=== PERPUSTAKAAN MINI ===\n";
    cout << "1. Tampilkan daftar buku\n";
    cout << "2. Pinjam buku\n";
    cout << "3. Kembalikan buku\n";
    cout << "4. Cari buku\n";
    cout << "5. Rekap buku\n";
    cout << "0. Keluar\n";
}

// Menampilkan seluruh daftar buku
void tampilkanBuku(const string judul[], const string pengarang[],
                   const bool tersedia[], int jumlah) {
    cout << "\n=== DAFTAR BUKU ===\n";

    if (jumlah == 0) {
        cout << "Belum ada buku.\n";
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        cout << i + 1 << ". " << judul[i]
             << " | Pengarang: " << pengarang[i]
             << " | Status: ";

        if (tersedia[i]) {
            cout << "Tersedia\n";
        } else {
            cout << "Dipinjam\n";
        }
    }
}

// Proses peminjaman buku
void pinjamBuku(const string judul[], const string pengarang[],
                bool tersedia[], int jumlah) {
    tampilkanBuku(judul, pengarang, tersedia, jumlah);

    cout << "\nNomor buku yang ingin dipinjam (0 untuk batal).\n";
    int nomor = bacaPilihan(jumlah);

    if (nomor == 0) {
        cout << "Peminjaman dibatalkan.\n";
        return;
    }

    int indeks = nomor - 1;

    if (!tersedia[indeks]) {
        cout << "Maaf, buku tersebut sedang dipinjam.\n";
        return;
    }

    tersedia[indeks] = false;

    cout << "Buku \"" << judul[indeks]
         << "\" berhasil dipinjam.\n";
}

// Proses pengembalian buku
void kembalikanBuku(const string judul[], const string pengarang[],
                    bool tersedia[], int jumlah) {
    tampilkanBuku(judul, pengarang, tersedia, jumlah);

    cout << "\nNomor buku yang ingin dikembalikan (0 untuk batal).\n";
    int nomor = bacaPilihan(jumlah);

    if (nomor == 0) {
        cout << "Pengembalian dibatalkan.\n";
        return;
    }

    int indeks = nomor - 1;

    if (tersedia[indeks]) {
        cout << "Buku tersebut belum dipinjam.\n";
        return;
    }

    tersedia[indeks] = true;

    cout << "Buku \"" << judul[indeks]
         << "\" berhasil dikembalikan.\n";
}

// Mencari judul buku
int cariJudul(const string judul[], int jumlah, const string kata) {
    for (int i = 0; i < jumlah; i++) {
        if (judul[i].find(kata) != string::npos) {
            return i;
        }
    }

    return -1;
}

// Menampilkan hasil pencarian
void cariBuku(const string judul[], const string pengarang[],
              const bool tersedia[], int jumlah) {
    string kata;

    cout << "\nMasukkan judul buku yang dicari: ";
    getline(cin, kata);

    if (kata.empty()) {
        cout << "Kata pencarian tidak boleh kosong.\n";
        return;
    }

    int indeks = cariJudul(judul, jumlah, kata);

    if (indeks == -1) {
        cout << "Buku tidak ditemukan.\n";
        return;
    }

    cout << "\nBuku ditemukan:\n";
    cout << "Judul: " << judul[indeks] << '\n';
    cout << "Pengarang: " << pengarang[indeks] << '\n';
    cout << "Status: "
         << (tersedia[indeks] ? "Tersedia" : "Dipinjam") << '\n';
}

// Menampilkan rekap perpustakaan
void tampilkanRekap(const bool tersedia[], int jumlah) {
    int jumlahTersedia = 0;
    int jumlahDipinjam = 0;

    for (int i = 0; i < jumlah; i++) {
        if (tersedia[i]) {
            jumlahTersedia++;
        } else {
            jumlahDipinjam++;
        }
    }

    cout << "\n=== REKAP PERPUSTAKAAN ===\n";
    cout << "Total buku    : " << jumlah << '\n';
    cout << "Buku tersedia : " << jumlahTersedia << '\n';
    cout << "Buku dipinjam : " << jumlahDipinjam << '\n';
}