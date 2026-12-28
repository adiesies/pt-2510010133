// UTS Praktikum Pemrograman Terstruktur
// Paket A - Sistem Parkir Kampus
// Program untuk mencatat kendaraan, menghitung tarif parkir,
// serta menampilkan laporan pendapatan dan jumlah kendaraan.
// Pengolahan data dilakukan melalui beberapa fungsi agar
// proses pembacaan, validasi, dan perhitungan lebih terpisah.

#include <cctype>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

// Membaca angka dan memastikan seluruh masukan sesuai aturan.
int bacaAngka(const string &pesan, const string &peringatan,
              int batasBawah, int batasAtas)
{
    string baris;
    int angka = 0;
    bool valid = false;

    cout << pesan;

    while (!valid)
    {
        getline(cin, baris);
        stringstream pemeriksa(baris);
        char tambahan;

        if ((pemeriksa >> angka) &&
            !(pemeriksa >> tambahan) &&
            angka >= batasBawah &&
            angka <= batasAtas)
        {
            valid = true;
        }
        else
        {
            cout << peringatan;
        }
    }

    return angka;
}

// Membaca plat dan mengubah semua huruf menjadi kapital.
string bacaPlat()
{
    string nomor;

    while (true)
    {
        cout << "Plat nomor : ";
        getline(cin, nomor);

        bool adaKarakter = false;

        for (char karakter : nomor)
        {
            unsigned char c = static_cast<unsigned char>(karakter);

            if (!isspace(c))
            {
                adaKarakter = true;
            }
        }

        if (adaKarakter)
        {
            for (char &karakter : nomor)
            {
                unsigned char c = static_cast<unsigned char>(karakter);
                karakter = static_cast<char>(toupper(c));
            }

            return nomor;
        }

        cout << "Plat tidak boleh kosong.\n";
    }
}

// Memastikan jenis kendaraan hanya M atau R.
char bacaJenis()
{
    string masukan;

    cout << "Jenis (M/R): ";

    while (true)
    {
        getline(cin, masukan);

        size_t awal = masukan.find_first_not_of(" \t");
        size_t akhir = masukan.find_last_not_of(" \t");

        if (awal != string::npos && awal == akhir)
        {
            char pilihan = static_cast<char>(
                toupper(static_cast<unsigned char>(masukan[awal])));

            if (pilihan == 'M' || pilihan == 'R')
            {
                return pilihan;
            }
        }

        cout << "Hanya M (motor) atau R (roda empat). Jenis (M/R): ";
    }
}

// Menghitung biaya parkir sesuai tarif dan batas maksimal.
int hitungBiaya(char jenis, int jam)
{
    int biaya = 0;

    if (jenis == 'M')
    {
        biaya = 2000 + (jam - 1) * 1000;

        if (biaya > 10000)
        {
            biaya = 10000;
        }
    }
    else
    {
        biaya = 5000 + (jam - 1) * 3000;

        if (biaya > 30000)
        {
            biaya = 30000;
        }
    }

    return biaya;
}

int main()
{
    cout << "=== Parkir Kampus ===\n";

    // Meminta jumlah kendaraan yang akan dicatat.
    int jumlah = bacaAngka(
        "Jumlah kendaraan: ",
        "Harus bilangan bulat paling sedikit 1. Jumlah kendaraan: ",
        1, 2147483647);

    cout << fixed << setprecision(2);

    int pendapatan = 0;
    int motor = 0;
    int mobil = 0;

    // Menampung biaya parkir tertinggi beserta platnya.
    int maksimum = -1;
    string pemilikMaksimum;

    // Memproses data setiap kendaraan.
    for (int urutan = 1; urutan <= jumlah; urutan++)
    {
        cout << "\n--- Kendaraan ke-" << urutan
             << " dari " << jumlah << " ---\n";

        string plat = bacaPlat();
        char kategori = bacaJenis();

        int durasi = bacaAngka(
            "Durasi (jam, 1-24): ",
            "Harus bilangan bulat 1 sampai 24. Durasi (jam): ",
            1, 24);

        string nama;

        if (kategori == 'M')
        {
            nama = "Motor";
            motor++;
        }
        else
        {
            nama = "Mobil";
            mobil++;
        }

        // Menghitung tagihan kendaraan.
        int tagihan = hitungBiaya(kategori, durasi);

        // Menampilkan informasi parkir kendaraan.
        cout << "  " << left << setw(12) << plat
             << setw(8) << nama
             << right << setw(4) << durasi
             << " jam" << setw(9) << tagihan << "\n";

        // Menambahkan biaya ke pendapatan harian.
        pendapatan += tagihan;

        // Memperbarui data biaya tertinggi.
        if (tagihan > maksimum)
        {
            maksimum = tagihan;
            pemilikMaksimum = plat;
        }
    }

    // Menampilkan hasil rekap seluruh kendaraan.
    cout << "\n=== Rekap Hari Ini ===\n";
    cout << "Jumlah kendaraan : " << jumlah << "\n";
    cout << "Motor            : " << motor << "\n";
    cout << "Mobil            : " << mobil << "\n";
    cout << "Total pendapatan : " << pendapatan << "\n";
    cout << "Rata-rata biaya  : "
         << static_cast<double>(pendapatan) / jumlah << "\n";

    cout << "Tertinggi        : " << pemilikMaksimum
         << " (" << maksimum << ")\n";

    // Menampilkan diagram batang jumlah kendaraan.
    cout << "\nSebaran jenis:\n";

    for (int kelompok = 0; kelompok < 2; kelompok++)
    {
        string keterangan;
        int jumlahJenis;

        if (kelompok == 0)
        {
            keterangan = "Motor";
            jumlahJenis = motor;
        }
        else
        {
            keterangan = "Mobil";
            jumlahJenis = mobil;
        }

        cout << left << setw(6) << keterangan << "| ";

        // Mencetak tanda pagar sesuai jumlah kendaraan.
        for (int simbol = 1; simbol <= jumlahJenis; simbol++)
        {
            cout << "#";
        }

        cout << " " << jumlahJenis << "\n";
    }

    return 0;
}