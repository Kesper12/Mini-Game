# Game Tebak Angka (C++)

Permainan sederhana berbasis terminal (*console*) yang dibuat menggunakan bahasa C++. Pemain diminta menebak angka rahasia yang diacak secara otomatis antara **1 sampai 100**.

## Fitur Utama
- **Angka Acak Otomatis:** Menggunakan `srand(time(0))` dan `rand()` sehingga angka rahasia selalu berubah setiap kali permainan dijalankan.
- **Petunjuk Interaktif:** Memberikan umpan balik apakah angka tebakan terlalu besar atau terlalu kecil.
- **Validasi Input (`cin.fail()`):** Mencegah *infinite loop* jika pemain tidak sengaja memasukkan huruf atau simbol (seperti `wasd`) alih-alih angka.

## Struktur File
```text
Mini Game/
├── TebakAngka.cpp   # Kode sumber utama
├── game.exe         # File hasil kompilasi (Windows)
└── README.md        # Dokumentasi proyek
```

## Prasyarat
Pastikan compiler C++ (`g++`, misalnya melalui **MSYS2 / MinGW-w64**) sudah terpasang dan terdaftar di *PATH* sistem. Cek melalui terminal:
```powershell
g++ --version
```

## Cara Menjalankan

### 1. Lewat Terminal (PowerShell / CMD)
Masuk ke folder proyek, lalu jalankan perintah kompilasi dan eksekusi secara terpisah:
```powershell
g++ TebakAngka.cpp -o game
```
Setelah selesai tanpa error, jalankan permainannya:
```powershell
.\game.exe
```

> **Tips:** Jika program berjalan terus (*looping*) atau ingin dihentikan paksa di tengah permainan, tekan **`Ctrl + C`** di terminal.

### 2. Lewat VS Code (Shortcut)
Jika menggunakan ekstensi **Code Runner**:
1. Aktifkan opsi **Code-runner: Run In Terminal** di Settings VS Code agar input `cin` bisa diketik.
2. Buka file `TebakAngka.cpp`.
3. Tekan **`Ctrl + Alt + N`** untuk langsung menjalankan program.

## Contoh Tampilan
```text
Tebak angka antara 1 sampai 100!
Masukkan Tebakanmu: 50
Angka Terlalu Besar! coba lagi.
Masukkan Tebakanmu: abc
Input tidak valid! Harus masukkan angka.
Masukkan Tebakanmu: 25
Angka Terlalu Kecil! coba lagi.
Masukkan Tebakanmu: 37
Selamat! Tebakanmu benar.
```

## Rencana Pengembangan Selanjutnya
- Menambahkan batas kesempatan menebak (nyawa).
- Menambahkan pilihan tingkat kesulitan (Mudah, Sedang, Sulit).
- Menambahkan penghitung jumlah percobaan dan opsi **Main Lagi (`y/n`)**.
- Validasi rentang angka (peringatan jika tebakan kurang dari 1 atau lebih dari 100).

## Pembuat
- **Mochammad Rafa Syah** (`@Kesper12`)
