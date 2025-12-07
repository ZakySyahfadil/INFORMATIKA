beatless = []

beatless.append("John Lennon")
beatless.append("Paul RcCartnay")
beatless.append("George")

for member in ["Stu Sutchliffle", "Pete Best"]:
    nama = input(f"Tambahkan anggota band: {member} (ketik ulang namanya): ")
    beatless.append(nama)

del beatless[-1]
del beatless[-1]

beatless.insert(0, "Ringo Starr")

print("Daftar anggota band sekarang:", beatless)