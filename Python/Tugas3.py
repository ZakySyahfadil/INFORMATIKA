from abc import ABC, abstractmethod

# 1. Abstraction & Contract
class Kendaraan(ABC):
    def __init__(self, nama):
        self.nama = nama

    @abstractmethod
    def perilaku_inti(self):
        pass

# 2 & 3. Constructor, Inheritance, Encapsulation & Validation
class Mobil(Kendaraan):
    def __init__(self, nama, merk, kecepatan=0):
        super().__init__(nama)
        self.merk = merk
        self._kecepatan = 0
        self.set_kecepatan(kecepatan)

    # Getter
    def get_kecepatan(self):
        return self._kecepatan

    # Setter dengan validasi
    def set_kecepatan(self, kecepatan):
        if kecepatan < 0:
            print(f"[PERINGATAN] Kecepatan {kecepatan} km/jam tidak valid! Diatur ke 0.")
            self._kecepatan = 0
        else:
            self._kecepatan = kecepatan

    # Implementasi metode abstrak
    def perilaku_inti(self):
        if self._kecepatan == 0:
            print(f"🚗 Mobil {self.merk} ({self.nama}) sedang parkir.")
        elif self._kecepatan < 40:
            print(f"🚗 Mobil {self.merk} ({self.nama}) sedang melaju pelan ({self._kecepatan} km/jam).")
        else:
            print(f"🏎️ Mobil {self.merk} ({self.nama}) melaju cepat! ({self._kecepatan} km/jam)")

# 4. Polymorphism Setup
class Sepeda(Kendaraan):
    def __init__(self, nama, jenis):
        super().__init__(nama)
        self.jenis = jenis

    def perilaku_inti(self):
        print(f"🚴 Sepeda {self.jenis} ({self.nama}) sedang dikayuh dengan kecepatan sedang di jalan.")

# 5. Polymorphism Demonstration
def demonstrasi_perilaku(objek):
    print(f"\n🔹 Menjalankan perilaku untuk: {objek.nama}")
    objek.perilaku_inti()

# === Demonstrasi Program ===
mobil1 = Mobil("Andi", "Toyota", 80)
sepeda1 = Sepeda("Budi", "Gunung")

# Tampilkan perilaku awal
demonstrasi_perilaku(mobil1)
demonstrasi_perilaku(sepeda1)

# Uji setter dengan validasi
print("\n--- Uji Validasi Kecepatan ---")
mobil1.set_kecepatan(-20)
mobil1.perilaku_inti()

# Ubah kecepatan mobil
print("\n--- Ubah Kecepatan Mobil ---")
mobil1.set_kecepatan(25)
mobil1.perilaku_inti()