-- MUHAMMAD ZAKY SYAHFADIL ASSHIDIQ
-- D121241068
-- BASIS DATA: Implementasi ke SQL

-- Membuat database
CREATE DATABASE toko_sederhana;
USE toko_sederhana;

-- Tabel Pelanggan
CREATE TABLE Pelanggan (
    id_pelanggan INT AUTO_INCREMENT PRIMARY KEY,
    nama_pelanggan VARCHAR(100),
    alamat VARCHAR(255),
    no_telepon VARCHAR(20)
);

-- Tabel Produk
CREATE TABLE Produk (
    id_produk INT AUTO_INCREMENT PRIMARY KEY,
    nama_produk VARCHAR(100),
    harga DECIMAL(10,2),
    stok INT
);

-- Tabel Transaksi
CREATE TABLE Transaksi (
    id_transaksi INT AUTO_INCREMENT PRIMARY KEY,
    id_pelanggan INT,
    tanggal DATE,
    FOREIGN KEY (id_pelanggan) REFERENCES Pelanggan(id_pelanggan)
);

-- Tabel DetailTransaksi
CREATE TABLE DetailTransaksi (
    id_transaksi INT,
    id_produk INT,
    jumlah INT,
    subtotal DECIMAL(10,2),
    PRIMARY KEY (id_transaksi, id_produk), -- PK gabungan
    FOREIGN KEY (id_transaksi) REFERENCES Transaksi(id_transaksi),
    FOREIGN KEY (id_produk) REFERENCES Produk(id_produk)
);
