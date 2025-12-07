#include <stdio.h>

int main()
{
    int rows = 10;

    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }

        for (int j = 0; j < i; j++)
        {
            printf("%d", (j + i) % 10);
        }

        for (int j = i - 2; j >= 0; j--)
        {
            printf("%d", (j + i) % 10);
        }

        printf("\n");
    }

    return 0;
}
