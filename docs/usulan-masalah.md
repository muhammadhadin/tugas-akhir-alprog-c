# Usulan Masalah: Sistem Manajemen Langganan Aplikasi Digital Mahasiswa (SubTracker)

## 1. Masalah dan Konteks Pengguna
Mahasiswa sering berlangganan berbagai layanan digital bulanan seperti musik, hiburan, penyimpanan awan, produktivitas, maupun AI. Karena tagihannya kecil-kecil dan tersebar di tanggal berbeda serta dompet digital atau metode pembayaran yang beragam, pengeluaran bulanan sering terasa bocor tanpa sadar dan menyulitkan pengelolaan anggaran bulanan mahasiswa.

## 2. Bukti Tahap Empathize
Berdasarkan pengamatan langsung terhadap kebiasaan penggunaan aplikasi digital di kalangan mahasiswa (data dianonimkan), beberapa mahasiswa mengaku sering lupa kapan tagihan bulanan terpotong otomatis dan baru menyadari total biayanya setelah direkap manual. Catatan pengeluaran biasanya hanya diingat sekilas atau dicatat acak sehingga sulit membandingkan biaya antar-layanan.

## 3. Solusi dan Batasan
Program **SubTracker** dibuat sebagai aplikasi berbasis terminal menggunakan bahasa C untuk membantu mahasiswa mencatat daftar langganan digital, menghitung rekap pengeluaran bulanan serta estimasi tahunan, mengurutkan biaya, dan mencari layanan tertentu.

**Batasan program:**
- Berjalan di terminal berbasis teks tanpa GUI, koneksi internet, atau database eksternal.
- Data disimpan di memori selama program berjalan (belum memakai penyimpanan file permanen atau fitur edit/hapus data).
- Nama layanan menggunakan format tanpa spasi (misalnya menggunakan underscore) agar input terminal tetap stabil.

## 4. Rencana Data, Sorting, dan Searching
- **Struktur & kapasitas data:** `struct Langganan` disimpan dalam array berkapasitas maksimal 20 data, dengan 5 data contoh bawaan saat program mulai dijalankan.
- **Sorting:** Bubble Sort untuk mengurutkan langganan dari biaya bulanan termahal ke termurah agar mahasiswa bisa melihat pos pengeluaran terbesar.
- **Searching:** Linear Search berbasis `strstr` untuk mencari nama layanan aplikasi berdasarkan kata kunci tertentu.