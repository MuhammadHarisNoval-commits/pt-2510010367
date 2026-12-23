cat > p14/README.md <<'EOF'
# P14 Berkas Teks: Menyimpan dan Memuat Data Program

Folder kode Pertemuan 14 Pemrograman Terstruktur. `ofstream` dan `ifstream` dipakai persis seperti
`cout` dan `cin`; satu-satunya yang benar-benar baru adalah membuka, memeriksa `is_open()`, membaca
sampai akhir berkas, dan menutup.

## Isi

| Berkas | Kegunaan |
|---|---|
| `tulis_berkas.cpp` | `ofstream`: menimpa (`catatan.txt`), menambah di akhir dengan `ios::app` (`log.txt`), dan berkas yang gagal dibuka (folder tidak ada) tanpa error |
| `baca_berkas.cpp` | `ifstream`: baris per baris dengan `while (getline(...))`, angka per angka dengan `while (berkas >> x)`, membedakan habis (`eof()`) dari isi yang salah |
| `angka.txt` | Data untuk `baca_berkas.cpp`; sengaja berisi `abc` supaya pembacaan berhenti sebelum habis |
| `daftar_berkas.cpp` | `simpanDaftar` dan `muatDaftar` untuk larik dari `struct`, satu mahasiswa per baris `npm nilai_akhir huruf nama`; pola SiNilai v1.1 |
| `sinilai_v11_awal.cpp` | Starter SiNilai v1.1: `main` dan semua fungsi v1.0 sudah jadi; TODO 1 `muatDaftar`, TODO 2 `simpanDaftar`, TODO 3 `bacaJumlah(sisa)` |
| `contoh_masukan.txt` | Sesi pertama (sama dengan Pertemuan 7 sampai 13): enam mahasiswa, sengaja berantakan |
| `contoh_masukan_2.txt` | Sesi kedua: menambah satu mahasiswa ke daftar yang dimuat dari `sinilai.txt` |
| `.vscode/`, `.gitignore` | Sama dengan pertemuan sebelumnya |

`tulis_berkas`, `baca_berkas`, dan `daftar_berkas` membuat `catatan.txt`, `log.txt`, dan `coba.txt`
di folder tempat program dijalankan; SiNilai v1.1 membuat `sinilai.txt`.

## SiNilai v1.1

Format `sinilai.txt`: satu baris per mahasiswa, nama paling akhir karena boleh berspasi.

```text
2024010104 90 A Dewi Lestari
2024010101 83.975 A Siti Aminah