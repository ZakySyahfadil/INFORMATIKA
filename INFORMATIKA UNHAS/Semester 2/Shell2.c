#include <bits/stdc++.h>
using namespace std;

// Prosedur untuk menampilkan nilai data
void tampilkan(vector<int> arr, int n)
{
    for (int x : arr)
    {
        cout << x << " ";
    }
    cout << endl;
}

// Prosedur shellSort untuk mengurutkan data
void shellSort(vector<int> arr, int n)
{
    int gap = n / 2; // inisialisasi gap dengan n/2

    // Looping utama selama gap > 0
    while (gap > 0)
    {
        // Loop dari indeks gap sampai akhir array
        for (int i = gap; i < n; i++)
        {
            int temp = arr[i]; // simpan elemen saat ini
            int j = i;

            // Perbandingan dan geser elemen sebelumnya jika lebih besar
            while (j >= gap && arr[j - gap] > temp)
            {
                arr[j] = arr[j - gap];
                j -= gap;
            }

            arr[j] = temp; // tempatkan nilai temp ke posisi yang benar
        }

        // Cetak array setelah pengurutan dengan gap saat ini
        cout << "\nSetelah gap = " << gap << ": ";
        tampilkan(arr, n);

        gap /= 2; // kurangi gap
    }

    // Tampilkan hasil akhir setelah shell sort
    cout << "\nHasil akhir setelah Shell Sort: ";
    tampilkan(arr, n);
}

int main()
{
    cout << "Masukkan jumlah data: ";
    int n;
    cin >> n;

    vector<int> arr(n);
    cout << "Masukkan data: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Tampilkan data sebelum diurutkan
    cout << "\nSebelum diurutkan (dari kecil ke besar): ";
    tampilkan(arr, n);

    // Panggil fungsi shellSort
    shellSort(arr, n);

    return 0;
}
