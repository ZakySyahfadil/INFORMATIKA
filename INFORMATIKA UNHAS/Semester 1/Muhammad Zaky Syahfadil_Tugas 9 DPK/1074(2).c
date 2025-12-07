#include <stdio.h>

int main()
{
    int n = 5;
    float list[] = {3, -2, 12, 4.4, 3.5};
    int count;
    float avg, d, sum = 0;

    int *pcount = &count;
    float *pd = &d;
    float *pavg = &avg;
    float *psum = &sum;

    for (*pcount = 0; *pcount < n; ++(*pcount))
    {
        *psum += list[*pcount];
    }
    *pavg = *psum / n;
    printf("\nThe average is %5.2f\n\n", *pavg);

    for (*pcount = 0; *pcount < n; ++(*pcount))
    {
        *pd = list[*pcount] - *pavg;
        printf("i = %d  x = %5.2f  d = %5.2f\n", *pcount + 1, list[count], *pd);
    }

    return 0;
}