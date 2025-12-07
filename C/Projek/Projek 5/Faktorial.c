#include <stdio.h>

int faktorial(int x)
{
    if (x == 1)
        return 1;
    else
        return x * faktorial(x - 1);
}

int main()
{
    int n;
    printf("Masukkan Bilangan: ");
    scanf("%d", &n);
    printf("Faktorial dari %d adalah %d", n, faktorial(n));
}