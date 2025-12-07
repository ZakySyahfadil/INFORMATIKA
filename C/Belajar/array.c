#include <stdio.h>

int main()
{
    int a[5] = {3, 5, 2, 9, 7};
    int b;

    printf("Masukkan Bilangan : ", b);
    scanf("%d", &b);
    for (int i = 0; i < b; i++)
    {
        printf("Bilangan ke-%d = %d, Alamatnya -> %x\n", i + 1, a[i], &a[i]);
    }
}