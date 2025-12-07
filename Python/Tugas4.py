# MUHAMMAD ZAKY SYAHFADIL ASSHIDIQ
# D121241068
# TEKNIK INFORMATIKA B
# PEMROGRAMAN SCRIPT

def cek_kabisat(tahun):
    if (tahun % 4 == 0 and tahun % 100 != 0) or (tahun % 400 == 0):
        print(f"{tahun} adalah tahun kabisat.")
    else:
        print(f"{tahun} bukan tahun kabisat.")

def cek_palindrom(kata):
    kata_bersih = kata.replace(" ", "").lower()
    if kata_bersih == kata_bersih[::-1]:
        print(f'"{kata}" adalah palindrom.')
    else:
        print(f'"{kata}" bukan palindrom.')

def main():
    while True:
        print("\n=== PROGRAM CEK KABISAT ATAU PALINDROM ===")
        print("1. Cek Tahun Kabisat")
        print("2. Cek Kata Palindrom")
        print("3. Keluar Program")

        pilihan = input("Masukkan pilihan: ")

        if pilihan == "1":
            tahun = int(input("Masukkan tahun: "))
            cek_kabisat(tahun)
        elif pilihan == "2":
            kata = input("Masukkan kata: ")
            cek_palindrom(kata)
        elif pilihan == "3":
            print("Program selesai. Terima kasih!")
            break
        else:
            print("Pilihan tidak valid, silakan coba lagi.")
            continue
        
        lanjut = input("Apakah anda ingin mencoba lagi? (ketik 'y' jika coba lagi): ").lower()
        if lanjut != "y":
            print("Program selesai. Terima kasih!")
            break

# Jalankan program
main()