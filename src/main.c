#include <stdio.h>
#include <string.h>

#define MAX_DATA 20
#define MAX_NAMA 40
#define MAX_STATUS 15

typedef struct {
    int id;
    char namaLayanan[MAX_NAMA];
    int biayaBulanan;
    int tanggalTagihan;
    char statusAutoRenew[MAX_STATUS];   
} Langganan;

Langganan daftar[MAX_DATA];
int jumlahData = 0;

/* Deklarasi fungsi di luar main (6 fungsi) */
void isiDataAwal(void);
void tampilkanData(void);
void tambahData(void);
void rekapPengeluaran(void);
void urutkanBiayaTermahal(void);
void cariNamaLayanan(void);
void bersihkanBuffer(void);

int main(void) {
    int pilihan;
    isiDataAwal();

    do {
        printf("\n==============================================\n");
        printf(" SUBTRACKER - MANAJEMEN LANGGANAN MAHASISWA\n");
        printf("==============================================\n");
        printf("1. Tampilkan Seluruh Langganan\n");
        printf("2. Tambah Langganan Baru\n");
        printf("3. Rekap & Statistik Pengeluaran\n");
        printf("4. Urutkan Biaya Termahal ke Termurah (Bubble Sort)\n");
        printf("5. Cari Nama Layanan (Linear Search)\n");
        printf("6. Keluar\n");
        printf("----------------------------------------------\n");
        printf("Pilih menu (1-6): ");

        if (scanf("%d", &pilihan) != 1) {
            printf("\n[Error] Input harus berupa angka (1-6)!\n");
            bersihkanBuffer();
            pilihan = 0;
            continue;
        }
        bersihkanBuffer();

        switch (pilihan) {
            case 1:
                tampilkanData();
                break;
            case 2:
                tambahData();
                break;
            case 3:
                rekapPengeluaran();
                break;
            case 4:
                urutkanBiayaTermahal();
                break;
            case 5:
                cariNamaLayanan();
                break;
            case 6:
                printf("\nTerima kasih telah menggunakan SubTracker. Sampai jumpa!\n");
                break;
            default:
                printf("\n[Peringatan] Pilihan tidak valid! Masukkan angka 1 sampai 6.\n");
        }
    } while (pilihan != 6);

    return 0;
}

void bersihkanBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
        /* buang sisa karakter di buffer */
    }
}

void isiDataAwal(void) {
    daftar[0] = (Langganan){1, "Spotify_Student", 27500, 12, "AKTIF"};
    daftar[1] = (Langganan){2, "Netflix_Basic", 65000, 5, "AKTIF"};
    daftar[2] = (Langganan){3, "YouTube_Premium", 59000, 20, "NONAKTIF"};
    daftar[3] = (Langganan){4, "iCloud_50GB", 15000, 1, "AKTIF"};
    daftar[4] = (Langganan){5, "Canva_Pro", 95000, 15, "AKTIF"};
    jumlahData = 5;
}

void tampilkanData(void) {
    if (jumlahData == 0) {
        printf("\n[Info] Belum ada data langganan yang tersimpan.\n");
        return;
    }

    printf("\n--- DAFTAR LANGGANAN APLIKASI DIGITAL (%d/%d) ---\n", jumlahData, MAX_DATA);
    printf("%-3s | %-18s | %-14s | %-9s | %-10s\n",
           "ID", "Nama Layanan", "Biaya/Bulan", "Tgl Tagih", "Status");
    printf("--------------------------------------------------------------------\n");

    for (int i = 0; i < jumlahData; i++) {
        printf("%-3d | %-18s | Rp%-12d | Tgl %-5d | %-10s\n",
               daftar[i].id,
               daftar[i].namaLayanan,
               daftar[i].biayaBulanan,
               daftar[i].tanggalTagihan,
               daftar[i].statusAutoRenew);
    }
}

void tambahData(void) {
    if (jumlahData >= MAX_DATA) {
        printf("\n[Error] Kapasitas data sudah penuh (maksimal %d data)!\n", MAX_DATA);
        return;
    }

    Langganan baru;
    baru.id = jumlahData + 1;

    printf("\n--- TAMBAH DATA LANGGANAN BARU ---\n");
    printf("Nama Layanan (gunakan underscore jika berspasi, misal CapCut_Pro): ");
    scanf("%39s", baru.namaLayanan);
    bersihkanBuffer();

    do {
        printf("Biaya Bulanan (Rp, minimal 1000): ");
        if (scanf("%d", &baru.biayaBulanan) != 1 || baru.biayaBulanan < 1000) {
            printf("[Error] Biaya harus berupa angka minimal Rp1.000!\n");
            bersihkanBuffer();
            baru.biayaBulanan = 0;
        } else {
            bersihkanBuffer();
            break;
        }
    } while (1);

    do {
        printf("Tanggal Tagihan (1 - 31): ");
        if (scanf("%d", &baru.tanggalTagihan) != 1 ||
            baru.tanggalTagihan < 1 || baru.tanggalTagihan > 31) {
            printf("[Error] Tanggal tagihan harus di rentang 1 sampai 31!\n");
            bersihkanBuffer();
            baru.tanggalTagihan = 0;
        } else {
            bersihkanBuffer();
            break;
        }
    } while (1);

    do {
        printf("Status Auto-Renew (AKTIF / NONAKTIF): ");
        scanf("%14s", baru.statusAutoRenew);
        bersihkanBuffer();

        if (strcmp(baru.statusAutoRenew, "AKTIF") == 0 ||
            strcmp(baru.statusAutoRenew, "NONAKTIF") == 0) {
            break;
        }
        printf("[Error] Status harus ditulis persis AKTIF atau NONAKTIF!\n");
    } while (1);

    daftar[jumlahData] = baru;
    jumlahData++;
    printf("\n[Sukses] Langganan '%s' berhasil ditambahkan!\n", baru.namaLayanan);
}

void rekapPengeluaran(void) {
    if (jumlahData == 0) {
        printf("\n[Info] Belum ada data untuk dihitung rekapnya.\n");
        return;
    }

    int totalBulanan = 0;
    int jumlahAktif = 0;
    int biayaAktifBulanan = 0;

    for (int i = 0; i < jumlahData; i++) {
        totalBulanan += daftar[i].biayaBulanan;
        if (strcmp(daftar[i].statusAutoRenew, "AKTIF") == 0) {
            jumlahAktif++;
            biayaAktifBulanan += daftar[i].biayaBulanan;
        }
    }

    int estimasiTahunan = totalBulanan * 12;
    int rataRata = totalBulanan / jumlahData;

    printf("\n--- REKAP & STATISTIK PENGELUARAN LANGGANAN ---\n");
    printf("Total Layanan Terdaftar      : %d layanan\n", jumlahData);
    printf("Layanan Auto-Renew AKTIF     : %d layanan\n", jumlahAktif);
    printf("Total Tagihan / Bulan        : Rp%d\n", totalBulanan);
    printf("Tagihan Auto-Renew AKTIF/Bln : Rp%d\n", biayaAktifBulanan);
    printf("Estimasi Pengeluaran / Tahun : Rp%d\n", estimasiTahunan);
    printf("Rata-rata Biaya / Layanan    : Rp%d\n", rataRata);
}

void urutkanBiayaTermahal(void) {
    if (jumlahData < 2) {
        printf("\n[Info] Minimal butuh 2 data untuk melakukan pengurutan.\n");
        return;
    }

    for (int i = 0; i < jumlahData - 1; i++) {  
        for (int j = 0; j < jumlahData - i - 1; j++) {
            if (daftar[j].biayaBulanan < daftar[j + 1].biayaBulanan) {
                Langganan temp = daftar[j];
                daftar[j] = daftar[j + 1];
                daftar[j + 1] = temp;
            }
        }
    }

    printf("\n[Sukses] Data diurutkan dari biaya bulanan TERMAHAL ke TERMURAH.\n");
    tampilkanData();
}

void cariNamaLayanan(void) {
    if (jumlahData == 0) {
        printf("\n[Info] Belum ada data untuk dicari.\n");
        return;
    }

    char kataKunci[MAX_NAMA];
    int ditemukan = 0;

    printf("\n--- PENCARIAN NAMA LAYANAN (LINEAR SEARCH) ---\n");
    printf("Masukkan kata kunci nama layanan: ");
    scanf("%39s", kataKunci);
    bersihkanBuffer();

    for (int i = 0; i < jumlahData; i++) {
        if (strstr(daftar[i].namaLayanan, kataKunci) != NULL) {
            printf("[DITEMUKAN] ID: %d | Layanan: %-18s | Biaya: Rp%-7d | Tgl: %-2d | Status: %s\n",
                   daftar[i].id,
                   daftar[i].namaLayanan,
                   daftar[i].biayaBulanan,
                   daftar[i].tanggalTagihan,
                   daftar[i].statusAutoRenew);
            ditemukan = 1;
        }
    }


    if (!ditemukan) {
        printf("[Hasil] Tidak ada layanan yang cocok dengan '%s'.\n", kataKunci);
    }
}