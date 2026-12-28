# Rancangan Top-Down: Sistem Pemesanan Tiket Bioskop

Rancangan program Sistem Pemesanan Tiket Bioskop. Rancangan ini ditulis sebelum
tiket_bioskop.cpp dibuat; kode nantinya mengikuti keputusan yang sudah ditetapkan di sini.

## 1. Masalah dan pengguna

Petugas bioskop melayani pelanggan yang ingin memesan kursi untuk menonton film. Petugas dapat
melihat denah kursi, memilih kursi yang tersedia, memasukkan nama pemesan, dan mencetak
informasi pemesanan. Jika pelanggan membatalkan pesanan, kursi kembali tersedia. Petugas juga
dapat melihat daftar pemesan dan mengetahui total pendapatan dari tiket yang telah dipesan.

Pengguna: satu petugas bioskop, di satu komputer, lewat terminal.

## 2. Data yang disimpan (larik sejajar, indeks yang sama = satu kursi)

| Larik                   | Tipe   | Isi                                 | Berubah selama program?   |
| ----------------------- | ------ | ----------------------------------- | ------------------------- |
| nomorKursi[MAKS_KURSI]  | string | nomor kursi (A1 sampai F5)          | tidak                     |
| namaPemesan[MAKS_KURSI] | string | nama pelanggan yang memesan kursi   | ya, saat pesan atau batal |
| terisi[MAKS_KURSI]      | bool   | status kursi (tersedia atau terisi) | ya, saat pesan atau batal |

Konstanta:

- MAKS_KURSI = 30
- HARGA_TIKET = 35000

Semua data disimpan dalam variabel lokal main dan dikirim melalui parameter fungsi. Tidak ada
variabel global.

## 3. Bagan hierarki

    main
     |- bacaBulat             (tingkat 2, dipakai juga oleh pesanTiket dan batalkanPesanan)
     |- tampilkanMenu         (tingkat 1)
     |- tampilkanDenah        (tingkat 1)
     |- pesanTiket            (tingkat 1)
     |    |- tampilkanDenah
     |    |- cariKursi        (tingkat 2)
     |    |- bacaBulat
     |- batalkanPesanan       (tingkat 1)
     |    |- cariKursi
     |    |- bacaBulat
     |- tampilkanPemesan      (tingkat 1)
     |- hitungPendapatan      (tingkat 1)

## 4. Tabel fungsi

| Fungsi                                            | Tugas (satu kalimat)                                                                                | Parameter                                       | Mengembalikan                           | Tahap |
| ------------------------------------------------- | --------------------------------------------------------------------------------------------------- | ----------------------------------------------- | --------------------------------------- | ----- |
| main                                              | Menu utama berulang: lihat denah, pesan tiket, batalkan pesanan, lihat pemesan, pendapatan, selesai | -                                               | 0                                       | 1     |
| bacaBulat(label, bawah, atas)                     | Membaca bilangan bulat dalam rentang sampai input sah                                               | label, batas bawah, batas atas                  | int yang sah                            | 2     |
| tampilkanMenu()                                   | Mencetak daftar pilihan menu utama                                                                  | -                                               | void                                    | 2     |
| tampilkanDenah(nomorKursi, terisi)                | Menampilkan seluruh nomor kursi beserta status ketersediaannya                                      | dua larik const                                 | void                                    | 2     |
| cariKursi(nomorKursi, target)                     | Mencari indeks kursi berdasarkan nomor kursi yang dimasukkan                                        | larik nomorKursi const dan target               | int indeks atau -1 jika tidak ditemukan | 2     |
| pesanTiket(nomorKursi, terisi, namaPemesan)       | Memesan satu kursi yang masih tersedia dan menyimpan nama pemesan                                   | nomorKursi const, terisi dan namaPemesan diubah | void                                    | 3     |
| batalkanPesanan(nomorKursi, terisi, namaPemesan)  | Membatalkan pesanan kursi yang sudah terisi dan mengembalikan statusnya menjadi tersedia            | nomorKursi const, terisi dan namaPemesan diubah | void                                    | 3     |
| tampilkanPemesan(nomorKursi, terisi, namaPemesan) | Menampilkan daftar kursi yang sudah dipesan beserta nama pemesannya                                 | tiga larik const                                | void                                    | 2     |
| hitungPendapatan(terisi)                          | Menghitung total pendapatan berdasarkan jumlah kursi yang terisi dikalikan harga tiket              | larik terisi const                              | int total pendapatan                    | 2     |

## 5. Rencana tahap

1. Tahap 1 (kerangka): main lengkap, seluruh fungsi berupa stub. Program dibangun dan
   dijalankan, menu dapat dipilih.
2. Tahap 2: bacaBulat, tampilkanMenu, tampilkanDenah, cariKursi,
   tampilkanPemesan, dan hitungPendapatan. Fitur melihat denah, daftar pemesan,
   dan pendapatan sudah benar.
3. Tahap 3: pesanTiket dan batalkanPesanan. Semua menu bekerja; pemesanan dan pembatalan
   memperbarui data kursi dengan benar.

## 6. Uji yang direncanakan

- Pesan kursi A1 dengan nama Adi: pemesanan berhasil, kursi A1 berubah menjadi terisi dan
  nama Adi tersimpan.
- Pesan kursi A1 yang sudah terisi: pemesanan ditolak dengan pesan bahwa kursi sudah dipesan.
- Ketik abc pada pilihan menu atau nomor kursi: input ditolak dan program meminta input ulang,
  tidak terjadi perulangan tanpa akhir.
- Pesan kursi A1, A2, dan A3, kemudian lihat pendapatan: total pendapatan Rp105.000.
  Batalkan kursi A1: pendapatan berubah menjadi Rp70.000 dan kursi A1 kembali tersedia.
