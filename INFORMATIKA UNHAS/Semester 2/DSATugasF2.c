#include <stdio.h>

// Fungsi menghitung faktorial
int faktorial(int n)
{
    if (n == 0 || n == 1)
        return 1;
    return n * faktorial(n - 1);
}

// Fungsi menghitung bilangan Fibonacci
int fibonacci(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// menampilkan hasil perhitungan faktorial
void tampilkanFaktorial(int n)
{
    printf("Faktorial dari %d adalah %d\n", n, faktorial(n));
}

// menampilkan hasil perhitungan Fibonacci
void tampilkanFibonacci(int n)
{
    printf("Bilangan Fibonacci ke-%d adalah %d\n", n, fibonacci(n));
}

int main()
{
    int angka;

    printf("Masukkan bilangan untuk faktorial: ");
    scanf("%d", &angka);
    tampilkanFaktorial(angka);

    printf("Masukkan bilangan untuk Fibonacci: ");
    scanf("%d", &angka);
    tampilkanFibonacci(angka);

    return 0;
}
