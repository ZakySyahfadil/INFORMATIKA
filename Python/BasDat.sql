CREATE DATABASE IF NOT EXISTS db_tiketa;
USE db_tiketa;

CREATE TABLE Pelanggan (
    pelanggan_id INT AUTO_INCREMENT PRIMARY KEY,
    nama VARCHAR(100) NOT NULL,
    email VARCHAR(100) NOT NULL UNIQUE,
    no_hp VARCHAR(20) NOT NULL,
    alamat TEXT,
    password VARCHAR(255) NOT NULL,
    created_at DATETIME DEFAULT CURRENT_TIMESTAMP
);

CREATE TABLE Event (
    event_id INT AUTO_INCREMENT PRIMARY KEY,
    nama_event VARCHAR(150) NOT NULL,
    deskripsi TEXT,
    tanggal_mulai DATETIME NOT NULL,
    tanggal_selesai DATETIME NOT NULL,
    lokasi VARCHAR(200) NOT NULL,
    kapasitas INT NOT NULL
);

CREATE TABLE Kategori_Tiket (
    kategori_id INT AUTO_INCREMENT PRIMARY KEY,
    event_id INT NOT NULL,
    nama_kategori VARCHAR(100) NOT NULL,
    harga DECIMAL(10,2) NOT NULL,
    kuota INT NOT NULL,
    FOREIGN KEY (event_id) REFERENCES Event(event_id)
        ON UPDATE CASCADE ON DELETE CASCADE
);

CREATE TABLE Pemesanan (
    pemesanan_id INT AUTO_INCREMENT PRIMARY KEY,
    pelanggan_id INT NOT NULL,
    tanggal_pesan DATETIME DEFAULT CURRENT_TIMESTAMP,
    total_harga DECIMAL(12,2) NOT NULL,
    status ENUM('pending', 'berhasil', 'dibatalkan') NOT NULL,
    kode_booking VARCHAR(50) NOT NULL UNIQUE,
    FOREIGN KEY (pelanggan_id) REFERENCES Pelanggan(pelanggan_id)
        ON UPDATE CASCADE ON DELETE CASCADE
);


CREATE TABLE Detail_Pemesanan (
    detail_id INT AUTO_INCREMENT PRIMARY KEY,
    pemesanan_id INT NOT NULL,
    kategori_id INT NOT NULL,
    jumlah_tiket INT NOT NULL,
    subtotal DECIMAL(12,2) NOT NULL,
    FOREIGN KEY (pemesanan_id) REFERENCES Pemesanan(pemesanan_id)
        ON UPDATE CASCADE ON DELETE CASCADE,
    FOREIGN KEY (kategori_id) REFERENCES Kategori_Tiket(kategori_id)
        ON UPDATE CASCADE ON DELETE CASCADE
);

CREATE TABLE Pembayaran (
    pembayaran_id INT AUTO_INCREMENT PRIMARY KEY,
    pemesanan_id INT NOT NULL UNIQUE,
    tanggal_pembayaran DATETIME DEFAULT CURRENT_TIMESTAMP,
    metode_pembayaran VARCHAR(50) NOT NULL,
    total_bayar DECIMAL(12,2) NOT NULL,
    status_pembayaran ENUM('pending','sukses','gagal') NOT NULL,
    bukti_pembayaran VARCHAR(255),
    FOREIGN KEY (pemesanan_id) REFERENCES Pemesanan(pemesanan_id)
        ON UPDATE CASCADE ON DELETE CASCADE
);

INSERT INTO Pelanggan (nama, email, no_hp, alamat, password)
VALUES
('Andi Saputra', 'andi@gmail.com', '081234567891', 'Makassar', 'pass123'),
('Budi Pratama', 'budi@gmail.com', '082134567891', 'Gowa', 'pass456');

UPDATE Pelanggan
SET no_hp = '081200112233'
WHERE pelanggan_id = 1;

DELETE FROM Pelanggan
WHERE pelanggan_id = 2;

-- Membuat user baru
CREATE USER 'petugas_event'@'localhost' IDENTIFIED BY 'password123';

-- Memberikan hak SELECT dan INSERT pada tabel Pelanggan, Event, dan Kategori_Tiket
GRANT SELECT, INSERT ON db_event.Pelanggan TO 'petugas_event'@'localhost';
GRANT SELECT, INSERT ON db_event.Event TO 'petugas_event'@'localhost';
GRANT SELECT, INSERT ON db_event.Kategori_Tiket TO 'petugas_event'@'localhost';

-- Menerapkan perubahan hak akses
FLUSH PRIVILEGES;

-- Mencabut hak INSERT dari user petugas_event pada tabel Pelanggan
REVOKE INSERT ON db_event.Pelanggan FROM 'petugas_event'@'localhost';
-- Mencabut hak INSERT pada tabel Event
REVOKE INSERT ON db_event.Event FROM 'petugas_event'@'localhost';
-- Mencabut hak INSERT pada tabel Kategori_Tiket
REVOKE INSERT ON db_event.Kategori_Tiket FROM 'petugas_event'@'localhost';
-- Menerapkan perubahan
FLUSH PRIVILEGES;