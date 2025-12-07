#include <stdio.h>

int main()
{
    int i, a;

    for (i = 10; i > 5; i++)
    {
        printf("nilai %d", &i);
    }

    for (a = 1; a < 10; a++)
    {
        printf("%d\t", a);
    }

    printf("Hello");
}