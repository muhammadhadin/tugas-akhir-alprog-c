# Laporan Proyek: Sistem Manajemen Langganan Aplikasi Digital Mahasiswa (SubTracker)

## 1. Analisis Masalah dan Bukti Empathize
Mahasiswa sering menggunakan beragam layanan digital berlangganan seperti platform musik, *streaming* video, penyimpanan awan, desain, maupun asisten AI. Karena biaya tiap layanan relatif kecil dan tanggal tagihannya tersebar sepanjang bulan serta dibayar melalui berbagai kanal, pengeluaran sering terasa bocor tanpa disadari dan menyulitkan kontrol anggaran bulanan.

Berdasarkan pengamatan terhadap kebiasaan langganan aplikasi digital di kalangan mahasiswa (dengan data simulasi/anonim), banyak pengguna baru menyadari besarnya total biaya langganan ketika melakukan rekap manual atau saat saldo terpotong otomatis. Pencatatan yang hanya mengandalkan ingatan atau catatan terpisah membuat perbandingan biaya antar-layanan menjadi kurang praktis.

## 2. Solusi dan Batasan
**SubTracker** hadir sebagai aplikasi berbasis terminal menggunakan bahasa C untuk membantu mahasiswa mengelola data langganan digital secara terstruktur. Melalui menu interaktif, pengguna dapat melihat daftar langganan, menambah data baru dengan validasi, menghitung rekap pengeluaran bulanan dan tahunan, mengurutkan biaya, serta mencari layanan tertentu.

**Batasan:**
- Program berjalan di terminal teks tanpa GUI, jaringan internet, atau basis data eksternal.
- Data tersimpan di memori selama program berjalan (belum mendukung penyimpanan file eksternal maupun fitur edit/hapus).
- Input nama layanan tidak menggunakan spasi langsung (disarankan memakai *underscore* seperti `CapCut_Pro`).

## 3. Rancangan Data dan Pembagian Fungsi
Entitas utama dimodelkan menggunakan `typedef struct Langganan` dengan atribut `id`, `namaLayanan[40]`, `biayaBulanan`, `tanggalTagihan`, dan `statusAutoRenew[15]`, yang disimpan dalam array `daftar[20]` beserta variabel `jumlahData`.

Pembagian tanggung jawab fungsi di luar `main()`:
- `isiDataAwal()`: memuat 5 data contoh awal untuk demonstrasi.
- `tampilkanData()`: menampilkan daftar langganan dalam format tabel dan menangani kondisi kosong.
- `tambahData()`: menambah data baru hingga batas 20 entri dengan validasi input.
- `rekapPengeluaran()`: menghitung total pengeluaran bulanan, total khusus status `AKTIF`, estimasi tahunan (`* 12`), dan rata-rata biaya per layanan.
- `urutkanBiayaTermahal()`: mengurutkan data dari biaya bulanan tertinggi ke terendah.
- `cariNamaLayanan()`: mencari data berdasarkan kata kunci pada nama layanan.
- `bersihkanBuffer()`: membersihkan sisa karakter pada *buffer* input agar pembacaan berikutnya tetap akurat.

## 4. Algoritma serta Alasan Pemilihan Sorting dan Searching
- **Sorting (Bubble Sort):** Dipilih karena mudah diimplementasikan secara mandiri untuk array berukuran kecil hingga menengah (maksimal 20 data) dan mudah dijelaskan alur pertukaran elemennya secara berulang hingga terurut menurun berdasarkan `biayaBulanan`.
- **Searching (Linear Search dengan `strstr`):** Dipilih karena array tidak selalu terurut berdasarkan nama layanan (sering kali terurut berdasarkan biaya setelah *sorting*), serta mendukung pencocokan substring/kata kunci sehingga pengguna cukup mengetik bagian nama layanan tanpa harus hafal nama persisnya.