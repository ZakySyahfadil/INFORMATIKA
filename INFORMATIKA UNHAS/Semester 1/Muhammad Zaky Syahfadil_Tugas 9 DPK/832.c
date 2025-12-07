#include <stdio.h>

/*long int fibonacci(int count);

int main()
{
    int count, n;
    printf("Berapa banyak bilangan fibonacci: ");
    scanf("%d", &n);
    printf("\n");

    for (count = 1; count <= n; ++count)
        printf("\n i=%2d F=%1d", count, fibonacci(count));
}

long int fibonacci(int count)
{
    static long int f1 = 1, f2 = 1;
    long int f;

    f = (count < 3) ? 1 : f1 + f2;
    f2 = f1;
    f1 = f2;
    return (f);
}*/

int main()
{
    int n;
    long int f, f1 = 1, f2 = 2;

    printf("Berapa banyak bilangan fibonacci: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; ++i)
    {
        f = (i < 3) ? 1 : f1 + f2;
        f2 = f1;
        f1 = f;
        printf("\n i=%2d Fibonacci=%1d", i, f);
    }
}
