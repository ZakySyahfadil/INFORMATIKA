#include <stdio.h>
#include <math.h>

int BinerKeDesimal(long long n) {
    int desimal = 0, i = 0, sisa;

    while (n != 0) {
        sisa = n % 10;
        if (sisa != 0 && sisa != 1) {
            printf("Error: Input harus berupa angka biner (hanya 1 dan 0).\n");
            return -1; // Mengembalikan -1 jika input tidak valid
        }
        n = n / 10;
        desimal += sisa * pow(2, i);
        ++i;
    }

    return desimal;
}

int main() {
    long long biner;

    printf("Masukkan bilangan biner: ");
    scanf("%lld", &biner);

    int hasil = BinerKeDesimal(biner);

    if (hasil != -1) {
        printf("Bilangan desimal: %d\n", hasil);
    }

    return 0;
}
