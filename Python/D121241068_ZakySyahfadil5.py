#Soal 5, Analisis Transaksi Harian Toko Online

# index 0 = jam 08:00 - 08:59
transaksi = [3, 5, 0, 7, 10, 4, 2, 8, 9, 1, 6, 3, 4]  # gunakan list, bukan set

# 1. Total transaksi dalam sehari
total = sum(transaksi)

# 2. Mencari transaksi tertinggi dan jamnya (menangani kalau ada lebih dari satu)
maks = max(transaksi)
indices_maks = [i for i, v in enumerate(transaksi) if v == maks]
jam_maks_list = [(8 + i, 8 + i + 1) for i in indices_maks]

# 3. List jam sibuk (nilai >= 5) — disertai jamnya supaya jelas
jam_sibuk = [(8 + i, 8 + i + 1, v) for i, v in enumerate(transaksi) if v >= 5]

# 4. Tampilkan hasil
print("Total transaksi dalam sehari :", total)
if len(jam_maks_list) == 1:
    jm, js = jam_maks_list[0]
    print(f"Transaksi tertinggi {maks} pesanan pada jam {jm:02d}.00–{js:02d}.59")
else:
    jam_str = ", ".join(f"{jm:02d}.00–{js:02d}.59" for jm, js in jam_maks_list)
    print(f"Transaksi tertinggi {maks} pesanan terjadi pada jam: {jam_str}")

print("Daftar jam-jam sibuk (jam_mulai–jam_selesai, jumlah):", jam_sibuk)