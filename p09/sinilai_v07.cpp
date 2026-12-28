// SiNilai v0.7 - Fungsi dan Pemrograman Modular
// Program hasil pemecahan SiNilai v0.6 menjadi beberapa fungsi.

#include <cctype>
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

// Konstanta bobot penilaian
const double BOBOT_KEHADIRAN = 0.10;
const double BOBOT_MINGGUAN = 0.45;
const double BOBOT_UTS = 0.25;
const double BOBOT_UAS = 0.20;

// Prototipe fungsi
int bacaJumlah();
string bacaNama();
double bacaKomponen(string label);
void bacaData(string &nama, string &npm, double &kehadiran,
              double &mingguan, double &uts, double &uas);
double hitungNilaiAkhir(double kehadiran, double mingguan,
                        double uts, double uas);
string hurufMutu(double nilai_akhir);
void cetakBaris(string nama, double nilai_akhir,
                string huruf, bool lulus);
void perbaruiPenghitung(char awal, int &a, int &b,
                        int &c, int &d, int &e);
void cetakSebaran(int a, int b, int c, int d, int e);

int main()
{
    cout << "=== SiNilai v0.7 ===\n";

    int jumlah_mahasiswa = bacaJumlah();

    cout << fixed << setprecision(2);

    double total_nilai = 0;
    int jumlah_lulus = 0;

    int jumlah_a = 0;
    int jumlah_b = 0;
    int jumlah_c = 0;
    int jumlah_d = 0;
    int jumlah_e = 0;

    double nilai_tertinggi = -1;
    string nama_tertinggi;

    for (int i = 1; i <= jumlah_mahasiswa; i++)
    {
        string nama;
        string npm;

        double kehadiran = 0;
        double mingguan = 0;
        double uts = 0;
        double uas = 0;

        cout << "\n--- Mahasiswa ke-" << i
             << " dari " << jumlah_mahasiswa << " ---\n";

        bacaData(nama, npm, kehadiran, mingguan, uts, uas);

        double nilai_akhir =
            hitungNilaiAkhir(kehadiran, mingguan, uts, uas);

        string huruf = hurufMutu(nilai_akhir);
        bool lulus = nilai_akhir >= 60;

        cetakBaris(nama, nilai_akhir, huruf, lulus);

        total_nilai += nilai_akhir;

        if (lulus)
        {
            jumlah_lulus++;
        }

        perbaruiPenghitung(
            huruf[0], jumlah_a, jumlah_b,
            jumlah_c, jumlah_d, jumlah_e);

        if (nilai_akhir > nilai_tertinggi)
        {
            nilai_tertinggi = nilai_akhir;
            nama_tertinggi = nama;
        }
    }

    cout << "\n=== Laporan Kelas ===\n";
    cout << "Jumlah mahasiswa : " << jumlah_mahasiswa << "\n";
    cout << "Lulus            : " << jumlah_lulus << "\n";
    cout << "Belum lulus      : "
         << jumlah_mahasiswa - jumlah_lulus << "\n";
    cout << "Rata-rata kelas  : "
         << total_nilai / jumlah_mahasiswa << "\n";
    cout << "Tertinggi        : " << nama_tertinggi
         << " (" << nilai_tertinggi << ")\n";

    cetakSebaran(jumlah_a, jumlah_b, jumlah_c, jumlah_d, jumlah_e);

    return 0;
}

// Membaca jumlah mahasiswa sampai mendapatkan masukan yang benar
int bacaJumlah()
{
    int jumlah = 0;

    cout << "Jumlah mahasiswa (paling sedikit 1): ";
    cin >> jumlah;

    while (cin.fail() || jumlah < 1)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Itu bukan angka. ";
        }
        else
        {
            cout << "Jumlah mahasiswa paling sedikit 1. ";
        }

        cout << "Coba lagi: ";
        cin >> jumlah;
    }

    cin.ignore(1000, '\n');

    return jumlah;
}

// Membaca nama, memvalidasi, dan merapikan huruf setiap kata
string bacaNama()
{
    string nama;
    bool sah = false;

    do
    {
        cout << "Nama      : ";
        getline(cin, nama);

        bool ada_huruf = false;
        bool ada_angka = false;

        for (size_t i = 0; i < nama.length(); i++)
        {
            unsigned char karakter =
                static_cast<unsigned char>(nama[i]);

            if (!isspace(karakter))
            {
                ada_huruf = true;
            }

            if (isdigit(karakter))
            {
                ada_angka = true;
            }
        }

        if (!ada_huruf)
        {
            cout << "Nama tidak boleh kosong.\n";
        }
        else if (ada_angka)
        {
            cout << "Nama tidak boleh mengandung angka.\n";
        }
        else
        {
            sah = true;
        }

    } while (!sah);

    bool awal_kata = true;

    for (size_t i = 0; i < nama.length(); i++)
    {
        unsigned char karakter =
            static_cast<unsigned char>(nama[i]);

        if (isspace(karakter))
        {
            awal_kata = true;
        }
        else if (awal_kata)
        {
            nama[i] = static_cast<char>(toupper(karakter));
            awal_kata = false;
        }
        else
        {
            nama[i] = static_cast<char>(tolower(karakter));
        }
    }

    return nama;
}

// Membaca nilai komponen dan mengulang jika masukan tidak sah
double bacaKomponen(string label)
{
    double nilai = 0;

    cout << label << ": ";
    cin >> nilai;

    while (cin.fail() || nilai < 0 || nilai > 100)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Itu bukan angka. ";
        }
        else
        {
            cin.ignore(1000, '\n');
            cout << "Harus angka 0 sampai 100. ";
        }

        cout << label << ": ";
        cin >> nilai;
    }

    return nilai;
}

// Mengisi enam data mahasiswa menggunakan parameter referensi
void bacaData(string &nama, string &npm, double &kehadiran,
              double &mingguan, double &uts, double &uas)
{
    nama = bacaNama();

    cout << "NPM       : ";
    getline(cin, npm);

    kehadiran = bacaKomponen("Kehadiran ");
    mingguan = bacaKomponen("Mingguan  ");
    uts = bacaKomponen("UTS       ");
    uas = bacaKomponen("UAS       ");

    cin.ignore(1000, '\n');
}

// Menghitung nilai akhir berdasarkan bobot
double hitungNilaiAkhir(double kehadiran, double mingguan,
                        double uts, double uas)
{
    return kehadiran * BOBOT_KEHADIRAN + mingguan * BOBOT_MINGGUAN + uts * BOBOT_UTS + uas * BOBOT_UAS;
}

// Menentukan huruf mutu berdasarkan nilai akhir
string hurufMutu(double nilai_akhir)
{
    if (nilai_akhir >= 80)
    {
        return "A";
    }
    else if (nilai_akhir >= 75)
    {
        return "B+";
    }
    else if (nilai_akhir >= 70)
    {
        return "B";
    }
    else if (nilai_akhir >= 65)
    {
        return "C+";
    }
    else if (nilai_akhir >= 60)
    {
        return "C";
    }
    else if (nilai_akhir >= 40)
    {
        return "D";
    }

    return "E";
}

// Menampilkan hasil nilai dan status kelulusan
void cetakBaris(string nama, double nilai_akhir,
                string huruf, bool lulus)
{
    cout << "  " << left << setw(20) << nama
         << right << setw(7) << nilai_akhir
         << "  " << left << setw(3) << huruf;

    if (lulus)
    {
        cout << "Lulus\n";
    }
    else
    {
        cout << "Belum lulus\n";
    }
}

// Memperbarui penghitung berdasarkan huruf mutu
void perbaruiPenghitung(char awal, int &a, int &b,
                        int &c, int &d, int &e)
{
    switch (awal)
    {
    case 'A':
        a++;
        break;

    case 'B':
        b++;
        break;

    case 'C':
        c++;
        break;

    case 'D':
        d++;
        break;

    default:
        e++;
        break;
    }
}

// Menampilkan diagram sebaran huruf mutu
void cetakSebaran(int a, int b, int c, int d, int e)
{
    cout << "\nSebaran huruf mutu:\n";

    int jumlah[5] = {a, b, c, d, e};

    for (int i = 0; i < 5; i++)
    {
        cout << static_cast<char>('A' + i) << " | ";

        for (int j = 0; j < jumlah[i]; j++)
        {
            cout << "#";
        }

        cout << " " << jumlah[i] << "\n";
    }
}