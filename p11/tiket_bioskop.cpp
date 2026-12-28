// Sistem Pemesanan Tiket Bioskop
// Kerangka - Pertemuan 11 Pemrograman Terstruktur

#include <iostream>
#include <string>

using namespace std;

// Konstanta program
const int MAKS_KURSI = 30;
const int HARGA_TIKET = 35000;

// Prototipe fungsi
int bacaBulat(const string &label, int bawah, int atas);
void tampilkanMenu();
void tampilkanDenah(const string nomorKursi[],
                    const bool terisi[], int jumlahKursi);
int cariKursi(const string nomorKursi[], const string &target,
              int jumlahKursi);
void pesanTiket(const string nomorKursi[], bool terisi[],
                string namaPemesan[], int jumlahKursi);
void batalkanPesanan(const string nomorKursi[], bool terisi[],
                     string namaPemesan[], int jumlahKursi);
void tampilkanPemesan(const string nomorKursi[], const bool terisi[],
                      const string namaPemesan[], int jumlahKursi);
int hitungPendapatan(const bool terisi[], int jumlahKursi,
                     int hargaTiket);

int main()
{
    const string nomorKursi[MAKS_KURSI] = {
        "A1", "A2", "A3", "A4", "A5",
        "B1", "B2", "B3", "B4", "B5",
        "C1", "C2", "C3", "C4", "C5",
        "D1", "D2", "D3", "D4", "D5",
        "E1", "E2", "E3", "E4", "E5",
        "F1", "F2", "F3", "F4", "F5"};

    bool terisi[MAKS_KURSI] = {};
    string namaPemesan[MAKS_KURSI] = {};

    int pilihan;

    do
    {
        tampilkanMenu();
        pilihan = bacaBulat("Pilih menu", 0, 5);

        switch (pilihan)
        {
        case 1:
            tampilkanDenah(nomorKursi, terisi, MAKS_KURSI);
            break;

        case 2:
            pesanTiket(nomorKursi, terisi, namaPemesan,
                       MAKS_KURSI);
            break;

        case 3:
            batalkanPesanan(nomorKursi, terisi, namaPemesan,
                            MAKS_KURSI);
            break;

        case 4:
            tampilkanPemesan(nomorKursi, terisi, namaPemesan,
                             MAKS_KURSI);
            break;

        case 5:
            cout << "\nTotal pendapatan: Rp "
                 << hitungPendapatan(terisi, MAKS_KURSI,
                                     HARGA_TIKET)
                 << '\n';
            break;

        case 0:
            cout << "\nProgram selesai.\n";
            break;
        }

    } while (pilihan != 0);

    return 0;
}

// Stub fungsi: implementasi dilakukan pada tahap berikutnya.

int bacaBulat(const string &label, int bawah, int atas)
{
    (void)label;
    (void)bawah;
    (void)atas;
    return 0;
}

void tampilkanMenu()
{
    cout << "\n=== SISTEM PEMESANAN TIKET BIOSKOP ===\n";
    cout << "1. Lihat denah kursi\n";
    cout << "2. Pesan tiket\n";
    cout << "3. Batalkan pesanan\n";
    cout << "4. Lihat daftar pemesan\n";
    cout << "5. Lihat pendapatan\n";
    cout << "0. Keluar\n";
}

void tampilkanDenah(const string nomorKursi[],
                    const bool terisi[], int jumlahKursi)
{
    (void)nomorKursi;
    (void)terisi;
    (void)jumlahKursi;
}

int cariKursi(const string nomorKursi[], const string &target,
              int jumlahKursi)
{
    (void)nomorKursi;
    (void)target;
    (void)jumlahKursi;
    return -1;
}

void pesanTiket(const string nomorKursi[], bool terisi[],
                string namaPemesan[], int jumlahKursi)
{
    (void)nomorKursi;
    (void)terisi;
    (void)namaPemesan;
    (void)jumlahKursi;
}

void batalkanPesanan(const string nomorKursi[], bool terisi[],
                     string namaPemesan[], int jumlahKursi)
{
    (void)nomorKursi;
    (void)terisi;
    (void)namaPemesan;
    (void)jumlahKursi;
}

void tampilkanPemesan(const string nomorKursi[], const bool terisi[],
                      const string namaPemesan[], int jumlahKursi)
{
    (void)nomorKursi;
    (void)terisi;
    (void)namaPemesan;
    (void)jumlahKursi;
}

int hitungPendapatan(const bool terisi[], int jumlahKursi,
                     int hargaTiket)
{
    (void)terisi;
    (void)jumlahKursi;
    (void)hargaTiket;
    return 0;
}