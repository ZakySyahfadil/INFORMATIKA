# 1. Fungsi tanpa parameter dan tanpa nilai kembali
def sapa():
    print("Halo, selamat datang di program Python!")
sapa()
print("-" * 40)

# 2. Fungsi dengan parameter dan tanpa nilai kembali
def cetak_nama(nama):
    print("Halo,", nama, "! Senang bertemu denganmu.")

nama_input = input("Masukkan nama Anda: ")
cetak_nama(nama_input)
print("-" * 40)

# 3. Fungsi tanpa parameter tetapi dengan nilai kembali
def get_pi():
    return 3.14159

nilai_pi = get_pi()
print("Nilai pi adalah:", nilai_pi)
print("-" * 40)

# 4. Fungsi dengan parameter dan dengan nilai kembali
def tambah(a, b):
    return a + b

angka1 = int(input("Masukkan angka pertama: "))
angka2 = int(input("Masukkan angka kedua: "))
hasil = tambah(angka1, angka2)
print("Hasil penjumlahan:", hasil)
print("-" * 40)
