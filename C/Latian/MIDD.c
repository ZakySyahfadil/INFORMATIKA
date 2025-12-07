#include <stdio.h>

int main()
{
    int a;

    do
    {
        printf("Masukkan nilai 10-20: ");
        scanf("%d", &a);
        if (a < 10 || a > 20)
        {
            printf("Tidak valid, silahkan coba ulang lagi\n");
        }
    } while (a < 10 || a > 20);

    printf("Nilai yang dimasukkan: %d\n", a);
    printf("Nilai yang diterima valid\n");

    return 0;
}