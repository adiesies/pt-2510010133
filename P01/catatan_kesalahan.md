# Catatan Kesalahan Program C++

## Praktikum 5 – Katalog Kesalahan

| Berkas         | Jenis Kesalahan | Pesan yang Muncul (Baris Pertama)             | Cara Mengetahuinya                                                                                                                                                |
| -------------- | --------------- | --------------------------------------------- | ----------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| k1_sintaks.cpp | Sintaks         | error: expected ',' or ';' before 'std'       | Compiler mendeteksi tanda titik koma (;) yang hilang setelah deklarasi variabel nilai.                                                                            |
| k2_nama.cpp    | Compile lainnya | error: 'Nilai' was not declared in this scope | Compiler tidak mengenali variabel Nilai karena menggunakan huruf kapital, sedangkan variabel yang dibuat bernama nilai. Variabel bonus juga belum dideklarasikan. |
| k3_runtime.cpp | Runtime         | Tidak ada pesan error saat build.             | Build berhasil, tetapi ketika jumlah mahasiswa diisi 0, terjadi pembagian dengan nol sehingga program dapat berhenti atau berperilaku tidak semestinya.           |
| k4_logika.cpp  | Logika          | Tidak ada pesan error maupun warning.         | Program berhasil dijalankan, tetapi hasil rata-rata menjadi 81 karena pembagian bilangan bulat. Seharusnya hasilnya 81.67.                                        |

## Kesimpulan

Menurut saya, kesalahan logika merupakan jenis kesalahan yang paling berbahaya karena program tetap bisa dijalankan tanpa menampilkan pesan error maupun warning, tetapi hasil yang diberikan ternyata salah. Kesalahan ini bisa tidak disadari oleh pengguna sehingga berpotensi menghasilkan informasi yang keliru.
