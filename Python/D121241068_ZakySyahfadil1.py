#Soal 1, Cek angka ganjil dan angka genao
angka = {3, 10, 7, 8, 15, 22, 1}

# 1. List berisi angka-angka genap
genap = [x for x in angka if x % 2 == 0]

# 2. List berisi angka-angka ganjil
ganjil = [x for x in angka if x % 2 != 0]

# 3. Menampilkan hasil
print("Angka genap :", genap)
print("Angka ganjil:", ganjil)