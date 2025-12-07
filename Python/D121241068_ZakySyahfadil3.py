# Soal 3, Nilai ulangan matematika

nilai = [80, 75, 90, 60, 85, 70, 95]

# 1. Hitung rata-rata nilai
total = 0
for n in nilai:
    total += n

rata_rata = total / len(nilai)

# 2. List baru untuk nilai yang lulus (>= 80)
nilai_lulus = []
for n in nilai:
    if n >= 80:
        nilai_lulus.append(n)

# 3. Tampilkan hasil
print("Rata-rata nilai :", rata_rata)
print("List nilai lulus:", nilai_lulus)
print("Jumlah siswa yang lulus:", len(nilai_lulus))