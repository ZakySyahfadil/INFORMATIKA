# --- 1 String ---
nama = "Zaky"
print("Halo,", nama)
print("Tipe data variabel 'nama':", type(nama))
print()

# --- 2. Integer (int) ---
angka = 25
print("Nilai angka:", angka)
print("Tipe data angka:", type(angka))
print()

# --- 3. Float ---
pi = 3.14
print("Nilai pi:", pi)
print("Tipe data pi:", type(pi))
print()

# --- 4. Boolean (bool) ---
is_student = True
print("Apakah mahasiswa?", is_student)
print("Tipe data is_student:", type(is_student))
print()

# --- 5. String (str) ---
teks = "Belajar Python itu seru!"
print("Teks:", teks)
print("Tipe data teks:", type(teks))
print("Panjang teks:", len(teks))
print()

# --- 6. List ---
buah = ["apel", "pisang", "mangga"]
print("List buah:", buah)
print("Tipe data buah:", type(buah))
print("Jumlah buah:", len(buah))
print()

# --- 7. Tuple ---
angka_tuple = (10, 20, 30)
print("Tuple angka:", angka_tuple)
print("Tipe data angka_tuple:", type(angka_tuple))
print("Jumlah elemen tuple:", len(angka_tuple))
print()

# --- 8. Set ---
huruf = {'a', 'b', 'c'}
print("Set huruf:", huruf)
print("Tipe data huruf:", type(huruf))
print("Jumlah huruf unik:", len(huruf))
print()

# --- 9. Dictionary ---
mahasiswa = {"nama": "Zaky", "umur": 20, "jurusan": "Informatika"}
print("Dictionary mahasiswa:", mahasiswa)
print("Tipe data mahasiswa:", type(mahasiswa))
print("Jumlah pasangan key-value:", len(mahasiswa))
print()

#Function Dasar

#Input
Nama = input("Masukkan nama mu: ")

#Print
print("Hai", Nama)

#Type
TName = type(Nama)
print("Tipe data Nama mu adalah", TName)

#len
Nama_Len = len(Nama)
print("Panjang Nama mu adalah", Nama_Len)