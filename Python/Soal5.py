import matplotlib.pyplot as plt

# Data
jam = [1, 2, 3, 4, 5]
skor = [55, 60, 67, 74, 88]

# Membuat scatter plot
plt.scatter(jam, skor)

# Memberi label dan judul
plt.xlabel("Jam Belajar")
plt.ylabel("Skor Kuis")
plt.title("Scatter Plot: Jam Belajar vs Skor Kuis")

# Menampilkan grafik
plt.show()