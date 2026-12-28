// Sistem Pemesanan Tiket Bioskop
// Pertemuan 11 - Pemrograman Terstruktur

#include <cctype>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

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
    const int MAKS_KURSI = 30;
    const int HARGA_TIKET = 35000;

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
            cout << "\n=== Pendapatan Tiket ===\n";
            cout << "Total pendapatan: Rp "
                 << hitungPendapatan(terisi, MAKS_KURSI,
                                     HARGA_TIKET)
                 << '\n';
            break;

        case 0:
            cout << "\nTerima kasih telah menggunakan program.\n";
            break;
        }

    } while (pilihan != 0);

    return 0;
}

// Membaca bilangan bulat dengan validasi rentang
int bacaBulat(const string &label, int bawah, int atas)
{
    string masukan;
    int nilai;
    char tambahan;

    while (true)
    {
        cout << label << " (" << bawah << "-" << atas << "): ";

        if (!getline(cin, masukan))
        {
            return 0;
        }

        istringstream input(masukan);

        if (!(input >> nilai) || (input >> tambahan))
        {
            cout << "Input harus berupa bilangan bulat.\n";
            continue;
        }

        if (nilai < bawah || nilai > atas)
        {
            cout << "Pilihan harus antara " << bawah
                 << " sampai " << atas << ".\n";
            continue;
        }

        return nilai;
    }
}

// Menampilkan menu utama
void tampilkanMenu()
{
    cout << "\n=================================\n";
    cout << "   SISTEM PEMESANAN TIKET BIOSKOP\n";
    cout << "=================================\n";
    cout << "1. Lihat denah kursi\n";
    cout << "2. Pesan tiket\n";
    cout << "3. Batalkan pesanan\n";
    cout << "4. Lihat daftar pemesan\n";
    cout << "5. Lihat pendapatan\n";
    cout << "0. Keluar\n";
    cout << "=================================\n";
}

// Menampilkan denah kursi bioskop
void tampilkanDenah(const string nomorKursi[],
                    const bool terisi[], int jumlahKursi)
{
    cout << "\n========== DENAH KURSI ==========\n";

    for (int i = 0; i < jumlahKursi; i++)
    {
        cout << "[" << nomorKursi[i] << ": ";

        if (terisi[i])
        {
            cout << "Terisi";
        }
        else
        {
            cout << "Tersedia";
        }

        cout << "]";

        if ((i + 1) % 5 == 0)
        {
            cout << '\n';
        }
        else
        {
            cout << "  ";
        }
    }

    cout << "=================================\n";
}

// Mencari indeks kursi berdasarkan nomor kursi
int cariKursi(const string nomorKursi[], const string &target,
              int jumlahKursi)
{
    for (int i = 0; i < jumlahKursi; i++)
    {
        if (nomorKursi[i] == target)
        {
            return i;
        }
    }

    return -1;
}

// Memesan tiket bioskop
void pesanTiket(const string nomorKursi[], bool terisi[],
                string namaPemesan[], int jumlahKursi)
{
    string pilihanKursi;
    string nama;

    tampilkanDenah(nomorKursi, terisi, jumlahKursi);

    cout << "\nMasukkan nomor kursi yang ingin dipesan: ";
    getline(cin, pilihanKursi);

    for (char &huruf : pilihanKursi)
    {
        huruf = static_cast<char>(
            toupper(static_cast<unsigned char>(huruf)));
    }

    int indeks = cariKursi(nomorKursi, pilihanKursi, jumlahKursi);

    if (indeks == -1)
    {
        cout << "Nomor kursi tidak ditemukan.\n";
        return;
    }

    if (terisi[indeks])
    {
        cout << "Maaf, kursi tersebut sudah dipesan.\n";
        return;
    }

    cout << "Masukkan nama pemesan: ";
    getline(cin, nama);

    if (nama.find_first_not_of(" \t") == string::npos)
    {
        cout << "Nama pemesan tidak boleh kosong.\n";
        return;
    }

    namaPemesan[indeks] = nama;
    terisi[indeks] = true;

    cout << "\nPemesanan berhasil!\n";
    cout << "Nomor kursi : " << nomorKursi[indeks] << '\n';
    cout << "Nama pemesan: " << namaPemesan[indeks] << '\n';
}

// Membatalkan pesanan tiket
void batalkanPesanan(const string nomorKursi[], bool terisi[],
                     string namaPemesan[], int jumlahKursi)
{
    string pilihanKursi;

    cout << "\nMasukkan nomor kursi yang ingin dibatalkan: ";
    getline(cin, pilihanKursi);

    for (char &huruf : pilihanKursi)
    {
        huruf = static_cast<char>(
            toupper(static_cast<unsigned char>(huruf)));
    }

    int indeks = cariKursi(nomorKursi, pilihanKursi, jumlahKursi);

    if (indeks == -1)
    {
        cout << "Nomor kursi tidak ditemukan.\n";
        return;
    }

    if (!terisi[indeks])
    {
        cout << "Kursi tersebut belum memiliki pesanan.\n";
        return;
    }

    cout << "\nPesanan atas nama " << namaPemesan[indeks]
         << " berhasil dibatalkan.\n";

    terisi[indeks] = false;
    namaPemesan[indeks] = "";
}

// Menampilkan daftar seluruh pemesan
void tampilkanPemesan(const string nomorKursi[], const bool terisi[],
                      const string namaPemesan[], int jumlahKursi)
{
    bool adaPesanan = false;

    cout << "\n========== DAFTAR PEMESAN ==========\n";
    cout << left << setw(15) << "Nomor Kursi"
         << "Nama Pemesan\n";
    cout << "-----------------------------------\n";

    for (int i = 0; i < jumlahKursi; i++)
    {
        if (terisi[i])
        {
            cout << left << setw(15) << nomorKursi[i]
                 << namaPemesan[i] << '\n';

            adaPesanan = true;
        }
    }

    if (!adaPesanan)
    {
        cout << "Belum ada pemesanan tiket.\n";
    }

    cout << "===================================\n";
}

// Menghitung total pendapatan tiket
int hitungPendapatan(const bool terisi[], int jumlahKursi,
                     int hargaTiket)
{
    int jumlahTerisi = 0;

    for (int i = 0; i < jumlahKursi; i++)
    {
        if (terisi[i])
        {
            jumlahTerisi++;
        }
    }

    return jumlahTerisi * hargaTiket;
}