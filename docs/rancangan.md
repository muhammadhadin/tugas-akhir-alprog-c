# Rancangan Program: SubTracker

## 1. Rancangan Struktur Data (`struct` dan Array)
Program menggunakan `typedef struct` bernama `Langganan` yang disimpan ke dalam array global `daftar[20]` dengan penghitung `jumlahData`.

- `int id`: nomor urut data langganan.
- `char namaLayanan[40]`: nama layanan aplikasi digital.
- `int biayaBulanan`: tarif langganan per bulan dalam Rupiah.
- `int tanggalTagihan`: tanggal jatuh tempo tagihan (rentang `1` - `31`).
- `char statusAutoRenew[15]`: status perpanjangan otomatis (`AKTIF` atau `NONAKTIF`).

## 2. Daftar Fungsi dan Tanggung Jawabnya
Selain `main()`, program membagi tugas ke dalam fungsi-fungsi berikut:
1. `isiDataAwal()`: mengisi 5 data contoh awal saat program dijalankan agar langsung siap didemonstrasikan.
2. `tampilkanData()`: menampilkan seluruh data langganan dalam format tabel, sekaligus mengecek kondisi data kosong.
3. `tambahData()`: menambah data langganan baru hingga kapasitas maksimal 20 data beserta validasi biaya, tanggal tagihan (`1-31`), dan status (`AKTIF`/`NONAKTIF`).
4. `rekapPengeluaran()`: menghitung total pengeluaran bulanan, total khusus layanan `AKTIF`, estimasi biaya tahunan (`* 12`), dan rata-rata biaya per layanan.
5. `urutkanBiayaTermahal()`: mengurutkan elemen array secara menurun berdasarkan `biayaBulanan` menggunakan algoritma Bubble Sort.
6. `cariNamaLayanan()`: mencari layanan berdasarkan kata kunci menggunakan algoritma Linear Search (`strstr`).
7. `bersihkanBuffer()`: membersihkan sisa karakter di *input buffer* (`stdin`) agar input tidak macet atau *looping*.

## 3. Flowchart / Pseudocode Alur Utama
```text
MULAI
  -> Panggil isiDataAwal() (5 data awal dimuat)
  -> ULANGI:
       Tampilkan menu (1-6)
       Baca pilihan pengguna
       Jika input bukan angka atau di luar 1-6:
         Tampilkan pesan error & bersihkan buffer
       Lainnya:
         1: tampilkanData()
         2: tambahData()
         3: rekapPengeluaran()
         4: urutkanBiayaTermahal()
         5: cariNamaLayanan()
         6: Tampilkan pesan keluar
  -> SAMPAI pilihan == 6
SELESAI