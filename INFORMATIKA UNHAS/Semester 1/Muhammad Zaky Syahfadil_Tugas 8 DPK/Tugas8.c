#include <stdio.h>

int main()
{
    int i = 2;
    int j = 2;
    int l = 2;
    int total_for = 0;
    int total_while = 0;
    int total_do_while = 0;

    printf("Cara pertama :\n");
    for (i = 2; i < 100; i += 3)
    {
        printf("%d ", i);
        total_for += i;
    }

    printf("\n\nCara Kedua\n");
    while (j < 100)
    {
        printf("%d ", j);
        total_while += j;
        j += 3;
    }

    printf("\n\nCara Ketiga\n");
    do
    {
        printf("%d ", l);
        total_do_while += l;
        l += 3;
    } while (l < 100);

    printf("\n\nTotal Cara Pertama (For): %d", total_for);
    printf("\nTotal Cara Kedua (While): %d", total_while);
    printf("\nTotal Cara Ketiga (Do-While): %d", total_do_while);

    return 0;
}
