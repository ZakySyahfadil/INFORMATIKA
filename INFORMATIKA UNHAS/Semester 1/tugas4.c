// D121241068 Muhammad Zaky Syahfadil
#include <stdio.h>
#include <string.h>

int main()
{
    int i; // Variabel untuk perulangan
    int j; // Variabel untuk perulangan

    // Nomor 1
    char letters[10]; // Deklarasi array 'letters' dengan ukuran 10 untuk menampung karakter
    printf("==========================\n");
    printf("Nomor 1\n");
    printf("Masukkan 10 karakter: ");
    for (i = 0; i < 10; i++) // Loop untuk input 10 karakter dari user
    {
        scanf(" %c", &letters[i]); // Membaca 1 karakter dan menyimpannya di array letters
    }

    printf("\n");

    // Nomor 2
    letters[3] = 'Z'; // Mengganti karakter pada indeks ke-3 menjadi 'Z'
    printf("==========================\n");
    printf("Nomor 2\n");
    printf("Isi array letters setelah perubahan: ");
    for (i = 0; i < 10; i++) // Menampilkan semua elemen array 'letters' setelah perubahan
    {
        printf("%c ", letters[i]);
    }

    printf("\n\n");

    // Nomor 3
    int numbers[5] = {1, 2, 3, 4, 5}; // Deklarasi dan inisialisasi array 'numbers'
    int total = 0;                    // Variabel untuk menyimpan total
    printf("==========================\n");
    printf("Nomor 3\n");
    for (i = 0; i < 5; i++) // Loop untuk menghitung total dari array 'numbers'
    {
        total += numbers[i]; // Menambahkan nilai elemen array ke variabel 'total'
    }

    printf("Total nilai akumulasi: %d", total); // Menampilkan hasil akumulasi

    printf("\n\n");

    // Nomor 4
    float balances[3][5] = // Deklarasi dan inisialisasi array 2D 'balances' dengan tipe data float
        {
            {1.1, 2.2, 3.3, 4.4, 5.5},
            {6.6, 7.7, 8.8, 9.9, 10.1},
            {11.2, 12.3, 13.4, 14.5, 15.6}};
    printf("==========================\n");
    printf("Nomor 4\n");

    for (i = 0; i < 3; i++) // Loop baris pertama pada array 2D
    {
        for (j = 0; j < 5; j++) // Loop kolom kedua pada array 2D
        {
            printf("%.1f| ", balances[i][j]); // Menampilkan setiap nilai float dari array 'balances'
        }
        printf("\n"); // Baris baru setelah setiap baris 2D array ditampilkan
    }

    printf("\n");

    // Nomor 5
    float flototal = 0.0; // Variabel untuk menyimpan total float
    printf("==========================\n");
    printf("Nomor 5\n");
    for (i = 0; i < 3; i++) // Loop untuk menghitung total semua elemen dari array 'balances'
    {
        for (j = 0; j < 5; j++) // Loop di dalam array 2D
        {
            flototal += balances[i][j]; // Menambahkan nilai ke 'flototal'
        }
    }
    printf("Total seluruh nilai balances: %.1f", flototal); // Menampilkan total seluruh nilai 'balances'

    printf("\n\n");

    // Nomor 6
    char words[] = "Hello"; // Deklarasi dan inisialisasi array karakter 'words'
    printf("==========================\n");
    printf("Nomor 6\n");
    printf("%s", words); // Menampilkan string "Hello"

    printf("\n\n");

    // Nomor 7
    char stuff[50]; // Deklarasi array karakter 'stuff' dengan ukuran 50
    printf("==========================\n");
    printf("Nomor 7\n");
    strcpy(stuff, "Welcome"); // Menyalin string "Welcome" ke array 'stuff'
    printf("%s", stuff);      // Menampilkan isi array 'stuff'

    printf("\n\n");

    // Nomor 8
    int totals[] = {100, 200, 300, 400, 500}; // Deklarasi dan inisialisasi array 'totals'
    printf("==========================\n");
    printf("Nomor 8\n");
    printf("Elemen Ke-3 dari Array Integer adalah: %d", totals[2]); // Menampilkan elemen ke-3 dari array 'totals'

    printf("\n\n");

    // Nomor 9
    char WORDS[] = "Hello World"; // Deklarasi dan inisialisasi array 'WORDS'
    printf("==========================\n");
    printf("Nomor 9\n");
    printf("Isi dari Array adalah : %s", WORDS); // Menampilkan isi array 'WORDS'

    printf("\n\n");

    // Nomor 10
    char kata[100]; // Deklarasi array 'kata' untuk menyimpan input
    printf("==========================\n");
    printf("Nomor 10\n");
    printf("Masukkan kata untuk dimasukkan di array : ");
    scanf("%s", kata);                                         // Membaca input dari user dan menyimpannya ke array 'kata'
    printf("Kata yang dimasukkan di array adalah : %s", kata); // Menampilkan kata yang dimasukkan

    printf("\n\n");

    // Nomor 11
    char words2[6]; // Deklarasi array 'words2' dengan ukuran 6
    int k;          // Variabel untuk loop
    printf("==========================\n");
    printf("Nomor 11\n");
    for (k = 0; k <= 5; k++) // Loop untuk membaca 6 karakter
    {
        scanf("%c", &words2[k]); // Membaca karakter satu per satu dan menyimpannya di array 'words2'
    }
    words2[6] = '\0';             // Menambahkan null-terminator di akhir array untuk membentuk string
    printf("Array : %s", words2); // Menampilkan isi array sebagai string
    return 0;
}
