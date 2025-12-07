/* File program diskriminanl.c
Program untuk menghitung diskriminan dan akar-akar persamaan kuadrat menggunakan if bersarang */
#include <stdio.h>
#include <math.h> /* Untuk Memanggil Library Math*/
main()
{
    float a, b, c, d = 0;
    double x1, x2, imaginair;
    printf("MENCARI AKAR-AKAR PERSAMAAN KUADRAT a+bx+c=0\n");
    printf("\nMasukkan nilai a: ");
    scanf("%f", &a); /* Input Nilai A*/
    printf("Masukkan nilai b: ");
    scanf("%f", &b); /* Input Nilai B*/
    printf("Masukkan nilai c: ");
    scanf("%f", &c); /* Input Nilai C*/
    d = b * b - 4 * a * c; /* menghitung diskriminan */
    if (d >= 0) /* Jika nilai d lebih besar sama dengan 0 maka perintah dibawah akan jalan*/
        if (d == 0) /* Jika nilai d = 0 maka perintah dibawah akan jalan*/
        {
            x1= -b / (2 * a); /* Rumus */
            printf("\nDua akar real kembar yaitu: \n");
            printf("x1 = x2 = %g\n", x1);
        }
        else /* Jika nilai d lebih besar dari 0 maka perintah dibawah akan jalan*/
        {
            x1 = (-b + sqrt(d)) / (2 * a); /* Rumus */
            x2 = (-b - sqrt(d)) / (2 * a); /* Rumus */
            printf("\nDua akar real Berlainan yaitu : \n");
            printf("x1 = %g\n", x1);
            printf("x2 = %g\n", x2);
        }
    else /* Jika nilai d lebih kecil dari 0 maka perintah dibawah akan jalan*/
    {
        imaginair = (sqrt(-d) / (2 * a)); /* Rumus */
        x1 = -b / (2 * a); /* Rumus */
        printf("\nDua akar imaginair berlainan yaitu: \n");
        printf("x1 = %g + %gi\n", x1, imaginair);
        printf("x2 = %g - %gi\n", x1, imaginair);
    }
}
