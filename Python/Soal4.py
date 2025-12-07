import numpy as np

# Data penjualan
data = np.array([150, 180, 140, 220, 240, 195, 170])

# Mean
mean = data.mean()

# Standard deviation (populasi)
std = data.std(ddof=0)

# Max, min, dan indeksnya
mx = data.max()
mn = data.min()
idx_max = data.argmax()
idx_min = data.argmin()

# Normalisasi ke rentang [0, 1]
normalized = (data - mn) / (mx - mn)

# Output
print("Mean:", mean)
print("Standard Deviation:", std)
print("Max:", mx, "pada index", idx_max)
print("Min:", mn, "pada index", idx_min)
print("Normalisasi [0,1]:", normalized)
