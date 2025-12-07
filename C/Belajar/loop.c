#include <stdio.h>

int main()
{
    int a = 1;
    int i = 1;
    while (a < 10)
    {
        printf("%d\t", a);
        a++;
    }

    printf("\n");

    for (a = 1; a < 10; a++)
    {
        printf("%d\t", a);
    }

    printf("\n");

    do
    {
        printf("%d\t", i);
        i++;
    } while (i < 10);

    printf("\n\n\n");
    for (i = 0; i > 5; i++)
    {
        printf("nilai %d", &i);
    }
}