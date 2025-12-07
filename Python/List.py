# Buat list kosong
data = []

# Input 5 angka dan simpan ke list
for i in range(5):
    angka = int(input("Masukkan angka: "))
    data.append(angka)

print("Data yang dimasukkan:", data)
print("Nilai maksimum:", max(data))
print("Nilai minimum:", min(data))
print("Rata-rata:", sum(data)/len(data))
