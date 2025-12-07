#include <stdio.h>

int main()
{
    int a, b, d;
    int c = 0;

    printf("Bagian A\n");
    for (a = 2; a <= 30; a += 2)
    {
        printf("%d\n", a);
    }
    printf("\n");

    printf("Bagian B\n");
    for (int b = 2; b <= 30; b += 2)
    {
        if (b % 3 == 0)
        {
            printf("%d\n", b);
        }
    }
    printf("\n");

    printf("Bagian C\n");
    for (int d = 2; d <= 30; d += 2)
    {
        if (d % 3 == 0)
        {
            c += d;
        }
    }
    printf("Jumlah = %d", c);
    return 0;
}
