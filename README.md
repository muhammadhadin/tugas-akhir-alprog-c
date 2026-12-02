# SubTracker — Sistem Manajemen Langganan Aplikasi Digital Mahasiswa

**Nama:** Muhammad Hadin Aditya Utama

**Kelas:** 1A — S1 Mekatronika dan Kecerdasan Buatan (MKB), Universitas Pendidikan Indonesia (UPI) Kampus Purwakarta

**Mata Kuliah:** Algoritma dan Pemrograman

## Video Presentasi
- [Video Presentasi SubTracker (YouTube)](https://youtu.be/V_IbTldTUYo)

## Ringkasan Masalah, Calon Pengguna, Solusi, dan Batasan
- **Masalah:** Mahasiswa kerap berlangganan berbagai layanan digital bulanan (hiburan, musik, penyimpanan awan, produktivitas, maupun AI) dengan nominal kecil dan tanggal tagihan tersebar sehingga pengeluaran bulanan sering bocor tanpa disadari.
- **Calon Pengguna:** Mahasiswa yang mengelola pengeluaran pribadi dan anggaran bulanan dari berbagai langganan aplikasi digital.
- **Solusi:** Program berbasis terminal dalam bahasa C bernama **SubTracker** untuk mencatat langganan, menghitung rekap pengeluaran bulanan serta estimasi tahunan, mengurutkan biaya, dan mencari layanan tertentu.
- **Batasan:** Berjalan di terminal teks tanpa GUI, internet, atau database eksternal; data tersimpan sementara di memori selama program berjalan (belum memakai penyimpanan file permanen maupun fitur edit/hapus); serta nama layanan memakai format tanpa spasi (disarankan memakai `_`).

## Daftar Fitur dan Pemetaan Konsep
- **Tampilkan Seluruh Langganan (`tampilkanData()` di `src/main.c`):** Menampilkan data array of struct `Langganan` (kapasitas maksimal 20 data, 5 data contoh awal di `isiDataAwal()`) dalam format tabel dan menangani kondisi data kosong.
- **Tambah Langganan Baru (`tambahData()` di `src/main.c`):** Menambah data baru ke array dengan validasi kapasitas, biaya bulanan, tanggal tagihan (`1-31`), dan status (`AKTIF`/`NONAKTIF`), dibantu `bersihkanBuffer()`.
- **Rekap & Statistik Pengeluaran (`rekapPengeluaran()` di `src/main.c`):** Menghitung total pengeluaran per bulan, total layanan dengan status `AKTIF`, estimasi pengeluaran per tahun, dan rata-rata biaya per layanan.
- **Pengurutan Biaya (`urutkanBiayaTermahal()` di `src/main.c`):** Mengimplementasikan algoritma **Bubble Sort** secara mandiri untuk mengurutkan data dari biaya bulanan termahal ke termurah.
- **Pencarian Layanan (`cariNamaLayanan()` di `src/main.c`):** Mengimplementasikan algoritma **Linear Search** (dengan pencocokan substring `strstr`) berdasarkan kata kunci nama layanan.
- **Keluar Program (`main()` di `src/main.c`):** Mengakhiri perulangan menu utama secara bersih.

## Compiler, Kompilasi, Menjalankan, dan Contoh Penggunaan
- **Compiler / Lingkungan:** `gcc` (MinGW / terminal Windows PowerShell).
- **Perintah Kompilasi:**
  ```bash
  gcc -Wall -Wextra src/main.c -o subtracker.exe