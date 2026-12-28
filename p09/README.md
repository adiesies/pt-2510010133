# P09 Fungsi dan Pemrograman Modular

Folder kode Pertemuan 9 Pemrograman Terstruktur, pertemuan pertama setelah UTS. Flowchart mulai memakai
simbol kelima: proses terdefinisi (persegi bergaris ganda) untuk pemanggilan fungsi; isi fungsinya digambar
sebagai flowchart tersendiri yang diawali "Mulai namaFungsi" dan diakhiri "Kembali".

## Isi

| Berkas                   | Kegunaan                                                                                                          |
| ------------------------ | ----------------------------------------------------------------------------------------------------------------- |
| `fungsi_dasar.cpp`       | Prototipe, definisi, parameter, return; fungsi `void`; memanggil fungsi tiga kali                                 |
| `nilai_vs_referensi.cpp` | Pass by value (salinan) vs pass by reference (`&`); `tukar(a, b)`                                                 |
| `lingkup.cpp`            | Variabel lokal lahir dan mati bersama fungsinya; variabel global diubah diam-diam dari dua fungsi                 |
| `baca_aman.cpp`          | Pelunasan utang P7: empat salinan pembacaan aman menjadi satu fungsi `bacaKomponen(label)` dan `bacaNama()`       |
| `sinilai_v07_awal.cpp`   | Starter SiNilai v0.7: main dan prototipe sudah jadi, tiga fungsi terisi, enam fungsi TODO diisi dari v0.6 milikmu |
| `contoh_masukan.txt`     | Sama dengan Pertemuan 7 (sengaja berantakan); keluaran v0.7 harus persis sama dengan v0.6                         |
| `.vscode/`, `.gitignore` | Sama dengan pertemuan sebelumnya                                                                                  |

## Fungsi-fungsi SiNilai v0.7

| Fungsi                                               | Parameter                        | Mengembalikan                    | Status di starter    |
| ---------------------------------------------------- | -------------------------------- | -------------------------------- | -------------------- |
| `bacaJumlah()`                                       | tidak ada                        | `int` jumlah mahasiswa yang sah  | sudah diisi (contoh) |
| `bacaNama()`                                         | tidak ada                        | `string` nama yang sah dan rapi  | TODO 2               |
| `bacaKomponen(string label)`                         | label (by value)                 | `double` 0 sampai 100            | TODO 1               |
| `bacaData(string& nama, string& npm, double& ...)`   | enam referensi                   | `void`; mengisi variabel main    | TODO 3               |
| `hitungNilaiAkhir(double, double, double, double)`   | empat komponen                   | `double` nilai akhir             | sudah diisi (contoh) |
| `hurufMutu(double nilai_akhir)`                      | nilai akhir                      | `string` huruf                   | TODO 4               |
| `cetakBaris(string, double, string, bool)`           | data satu mahasiswa              | `void`                           | sudah diisi (contoh) |
| `perbaruiPenghitung(char awal, int& a, ..., int& e)` | huruf pertama dan lima referensi | `void`; menambah penghitung main | TODO 5               |
| `cetakSebaran(int a, ..., int e)`                    | lima penghitung (by value)       | `void`                           | TODO 6               |

Bobot komponen ditulis sebagai konstanta global (`const`), bukan variabel global: konstanta tidak pernah
berubah sehingga aman dibaca dari fungsi mana pun.

## Yang dikumpulkan mahasiswa

Folder `p09` di repository `pt-NPM` berisi `sinilai_v07.cpp`. Lihat Modul Pertemuan 9 bagian E.

## Deklarasi AI

## 1. Nama AI yang Digunakan

ChatGPT (OpenAI).

## 2. Prompt yang Digunakan

- "Jelaskan fungsi dari setiap bagian kode program SiNilai v0.7 berdasarkan materi fungsi dan pemrograman modular."
- "Bantu periksa apakah pembagian fungsi, parameter referensi, dan nilai return sudah sesuai dengan ketentuan pada modul praktikum."
- "Apa penyebab munculnya error atau warning pada kode C++ ini? Jelaskan bagian yang perlu diperbaiki."
- "Bantu bandingkan hasil program SiNilai v0.7 dengan versi v0.6 untuk mengetahui apakah output dan logika program sudah sesuai."
- "Periksa validasi input nama, komponen nilai, serta kesesuaian batas huruf mutu dengan program sebelumnya."

## 3. Timbal Balik AI

AI memberikan penjelasan mengenai fungsi dan pemrograman modular, membantu mengidentifikasi kesalahan logika maupun potensi warning pada program, serta memberikan saran perbaikan pada bagian kode yang belum sesuai dengan ketentuan praktikum.

Hasil penjelasan dan saran tersebut digunakan sebagai bahan evaluasi untuk memahami kode program, memperbaiki kesalahan, dan memastikan setiap fungsi berjalan sesuai dengan tujuan praktikum.
