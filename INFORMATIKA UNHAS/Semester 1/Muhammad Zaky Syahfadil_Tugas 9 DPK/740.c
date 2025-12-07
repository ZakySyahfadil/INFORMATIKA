#include <stdio.h>
#include <math.h>

void hitungAkar(float a, float b, float c, float *x1, float *x2, int *status)
{
    float diskriminan = b * b - 4 * a * c;

    if (diskriminan < 0)
    {
        *status = 0;
    }
    else
    {
        *status = 1;
        *x1 = (-b + sqrt(diskriminan)) / (2 * a);
        *x2 = (-b - sqrt(diskriminan)) / (2 * a);
    }
}

int main()
{
    float a, b, c;
    float x1, x2;
    int status;

    printf("Nilai a: ");
    scanf("%f", &a);
    printf("Nilai b: ");
    scanf("%f", &b);
    printf("Nilai c: ");
    scanf("%f", &c);

    hitungAkar(a, b, c, &x1, &x2, &status);
    printf("\nPersamaan kuadrat: %.2fX^2 + %.2fX + %.2f = 0\n", a, b, c);

    if (status == 0)
    {
        printf("Tidak ada akar real untuk persamaan kuadrat ini.\n");
    }
    else
    {
        printf("Akar real:\n");
        printf("X1 = %.2f\n", x1);
        printf("X2 = %.2f\n", x2);
    }

    return 0;
}
