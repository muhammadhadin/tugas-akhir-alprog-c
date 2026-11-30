# Catatan Proses Pengerjaan Proyek (SubTracker)

## Entri 1 — Tahap 1: Usulan Masalah & Rancangan Awal
- **Tanggal / Tahap:** November 2026 — Tahap 1 & 2 (Pemilihan topik, analisis masalah mahasiswa, dan perancangan struktur program)
- **Pekerjaan yang dilakukan:** Menetapkan topik Sistem Manajemen Langganan Aplikasi Digital Mahasiswa (`SubTracker`), merancang `struct Langganan`, array kapasitas 20 data, serta pembagian fungsi menu utama, rekap pengeluaran, Bubble Sort, dan Linear Search.
- **Kendala / Keputusan:** Memastikan cakupan program tetap realistis untuk terminal C tanpa database eksternal, serta menangani potensi *buffer overflow* dan kesalahan input non-angka saat membaca angka/teks.
- **Perubahan yang dibuat:**
  - **Sebelum:** Ukuran array string pendek (`namaLayanan[3]`, `statusAutoRenew[4]`) dan pengisian data awal melompat indeks array.
  - **Sesudah:** Ukuran string diperbesar (`MAX_NAMA = 40`, `MAX_STATUS = 15`), pengisian 5 data contoh dirapikan ke indeks `0..4`, dan ditambahkan fungsi `bersihkanBuffer()` serta validasi rentang tanggal (`1-31`) dan status (`AKTIF`/`NONAKTIF`).

## Entri 2 — Tahap 2: Implementasi & Kompilasi di Terminal
- **Tanggal / Tahap:** 30 November 2026 — Tahap 2 (Penulisan `src/main.c` dan uji kompilasi `gcc`)
- **Pekerjaan yang dilakukan:** Menyusun struktur folder `tugas-akhir-alprog-c`, menyimpan kode ke `src/main.c`, dan melakukan kompilasi menggunakan `gcc -Wall -Wextra src/main.c -o subtracker.exe`.
- **Kendala / Keputusan:** Di Windows PowerShell lama, penggabungan perintah dengan `&&` memunculkan *parser error*, sehingga kompilasi dan eksekusi dipisahkan menjadi dua perintah berurutan.
- **Perubahan yang dibuat:** Menjalankan `gcc -Wall -Wextra src/main.c -o subtracker.exe` terlebih dahulu, lalu menjalankan `.\subtracker.exe` setelah kompilasi berhasil.

## Entri 3 — Tahap 3: Pengujian, Dokumentasi, & Persiapan Repositori
- **Tanggal / Tahap:** 30 November 2026 — Tahap 3 (Pengujian skenario, penyusunan dokumentasi `docs/`, dan konfigurasi `.gitignore`)
- **Pekerjaan yang dilakukan:** Menguji seluruh fitur menu (tampil, tambah, rekap, sorting Bubble Sort, searching Linear Search, dan validasi input), menyusun dokumen di folder `docs/`, serta menambahkan `.gitignore` agar file *executable* (`*.exe`) tidak terunggah ke GitHub.
- **Kendala / Keputusan:** Menyesuaikan format input nama layanan tanpa spasi (`_` sebagai pemisah) agar pembacaan `scanf` konsisten di terminal.
- **Perubahan yang dibuat:** Menambahkan aturan `*.exe`, `*.out`, `*.o`, dan `build/` pada `.gitignore` serta menyelaraskan seluruh skenario uji di `docs/pengujian.md`.