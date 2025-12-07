-- Nama : Muhammad Nazwar
-- Kelas : B Teknik Informatika
-- NIM : D121241014
-- Judul : Sistem Peminjaman Perpustakaan

-- membuat database
CREATE DATABASE IF NOT EXISTS sistem_perpustakaan;
USE sistem_perpustakaan;

-- tabel mahasiswa
CREATE TABLE mahasiswa (
  nim VARCHAR(10) PRIMARY KEY,
  nama VARCHAR(100) NOT NULL,
  jurusan VARCHAR(50) NOT NULL,
  alamat TEXT
);

-- tabel kartu_anggota
CREATE TABLE kartu_anggota (
  id_kartu INT AUTO_INCREMENT PRIMARY KEY,
  nim VARCHAR(10) NOT NULL,
  tanggal_daftar DATE NOT NULL,
  masa_berlaku DATE NOT NULL,
  status BOOLEAN DEFAULT TRUE,
  FOREIGN KEY (nim) REFERENCES mahasiswa(nim)
  ON UPDATE CASCADE
  ON DELETE CASCADE
);

-- tabel pengawas
CREATE TABLE pengawas (
  id_pengawas VARCHAR(10) PRIMARY KEY,
  nama VARCHAR(100) NOT NULL,
  jabatan VARCHAR(50) NOT NULL
);

-- tabel buku
CREATE TABLE buku (
  kode_buku VARCHAR(10) PRIMARY KEY,
  judul VARCHAR(100) NOT NULL,
  pengarang VARCHAR(100),
  tahun_terbit YEAR,
  stok INT NOT NULL DEFAULT 0 CHECK (stok >= 0)
);

-- tabel peminjaman
CREATE TABLE peminjaman (
  id_peminjaman VARCHAR(10) PRIMARY KEY,
  nim VARCHAR(10),
  kode_buku VARCHAR(10),
  id_pengawas VARCHAR(10),
  tanggal_pinjam DATE NOT NULL DEFAULT (CURRENT_DATE),
  tanggal_kembali DATE NOT NULL,
  FOREIGN KEY (nim) REFERENCES mahasiswa(nim)
  ON UPDATE CASCADE
  ON DELETE SET NULL,
  FOREIGN KEY (kode_buku) REFERENCES buku(kode_buku)
  ON UPDATE CASCADE
  ON DELETE SET NULL,
  FOREIGN KEY (id_pengawas) REFERENCES pengawas(id_pengawas)
  ON UPDATE CASCADE
  ON DELETE SET NULL
);

-- tabel denda
CREATE TABLE denda (
  id_denda INT AUTO_INCREMENT PRIMARY KEY,
  id_peminjaman VARCHAR(10) NOT NULL,
  tanggal_denda DATE NOT NULL,
  jumlah_denda INT NOT NULL CHECK (jumlah_denda >= 0),
  status_pembayaran BOOLEAN DEFAULT FALSE,
  FOREIGN KEY (id_peminjaman) REFERENCES peminjaman(id_peminjaman)
  ON UPDATE CASCADE
  ON DELETE CASCADE
);