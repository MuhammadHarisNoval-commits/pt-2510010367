

\# Rancangan Program Perpustakaan Mini



\## 1. Identitas Program



\- Nama Program: Perpustakaan Mini

\- Nama: Muhammad Haris Noval

\- NPM: 2510010367

\- Program Studi: Teknik Informatika

\- Tema: Pengelolaan Perpustakaan Mini



\## 2. Deskripsi Masalah



Perpustakaan memiliki beberapa buku dengan judul dan nama pengarang yang berbeda. Setiap buku mempunyai status ketersediaan, yaitu tersedia atau sedang dipinjam.



Program Perpustakaan Mini dibuat untuk membantu pengelolaan data buku secara sederhana melalui menu yang dapat digunakan untuk melihat daftar buku, meminjam buku, mengembalikan buku, mencari buku, dan melihat rekap ketersediaan buku.



\## 3. Rancangan Input, Proses, dan Output



\### Input

\- Pilihan menu.

\- Nomor buku yang akan dipinjam.

\- Nomor buku yang akan dikembalikan.

\- Judul atau kata pencarian buku.



\### Proses

\- Menampilkan daftar buku.

\- Memvalidasi pilihan pengguna.

\- Memeriksa status ketersediaan buku.

\- Mengubah status buku ketika dipinjam atau dikembalikan.

\- Mencari judul buku.

\- Menghitung jumlah buku tersedia dan dipinjam.



\### Output

\- Daftar judul dan pengarang buku.

\- Status ketersediaan buku.

\- Informasi peminjaman dan pengembalian.

\- Hasil pencarian buku.

\- Rekap jumlah buku.



\## 4. Rancangan Top-Down



Program dibagi menjadi beberapa bagian sebagai berikut:



Program Perpustakaan Mini

|

|-- Inisialisasi Data Buku

|

|-- Tampilkan Menu

|

|-- Baca dan Validasi Pilihan

|

|-- Proses Menu

|   |

|   |-- Tampilkan Daftar Buku

|   |

|   |-- Pinjam Buku

|   |   |-- Tampilkan Daftar Buku

|   |   |-- Baca Nomor Buku

|   |   |-- Periksa Status Buku

|   |   |-- Ubah Status Buku

|   |

|   |-- Kembalikan Buku

|   |   |-- Tampilkan Daftar Buku

|   |   |-- Baca Nomor Buku

|   |   |-- Periksa Status Buku

|   |   |-- Ubah Status Buku

|   |

|   |-- Cari Buku

|   |   |-- Baca Kata Pencarian

|   |   |-- Cari Judul Buku

|   |   |-- Tampilkan Hasil

|   |

|   |-- Tampilkan Rekap

|

|-- Keluar



\## 5. Rancangan Data dan Fungsi



\### Rancangan Data



Program menggunakan tiga larik sejajar dengan kapasitas tetap sebanyak 20 data.



| Nama Larik | Tipe Data | Keterangan |

|---|---|---|

| judul | string | Menyimpan judul buku |

| pengarang | string | Menyimpan nama pengarang |

| tersedia | bool | Menyimpan status ketersediaan buku |



Indeks yang sama pada ketiga larik menunjukkan data dari buku yang sama.



\### Rancangan Fungsi



| Nama Fungsi | Kegunaan |

|---|---|

| bacaPilihan() | Membaca dan memvalidasi pilihan |

| tampilkanMenu() | Menampilkan menu utama |

| tampilkanBuku() | Menampilkan daftar buku |

| pinjamBuku() | Memproses peminjaman buku |

| kembalikanBuku() | Memproses pengembalian buku |

| cariJudul() | Mencari judul buku |

| cariBuku() | Menampilkan hasil pencarian |

| tampilkanRekap() | Menampilkan rekap buku |



\## 6. Pengujian dan Verifikasi



Program diuji melalui beberapa skenario:



1\. Menampilkan daftar buku.

2\. Meminjam buku yang tersedia.

3\. Mencoba meminjam buku yang sudah dipinjam.

4\. Mencari buku berdasarkan judul.

5\. Mengembalikan buku yang dipinjam.

6\. Menampilkan rekap buku.

7\. Memasukkan pilihan yang tidak valid.

8\. Keluar dari program.



Program dikompilasi menggunakan perintah:



`g++ -std=c++20 -Wall -Wextra -Wpedantic -g p11/perpustakaan.cpp -o p11/perpustakaan`



Hasil pengujian menunjukkan fitur menu, daftar buku, peminjaman, pengembalian, pencarian, dan rekap dapat dijalankan.



\## Deklarasi Penggunaan AI



Alat AI yang digunakan: ChatGPT.



Tujuan penggunaan: Membantu penyusunan kode program, penjelasan fungsi, dan dokumentasi rancangan.



Verifikasi: Program dikompilasi dan diuji secara langsung menggunakan Git Bash.



