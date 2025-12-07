#include <stdio.h>
#include <conio.h>
void main()
{
    char pass[100], ini;
    int i, j;

    printf("Masukkan Password : ");
    scanf("%s", &pass);
    if (strcmp(pass, "qqq") == 0)
    {
        printf("Selamat Datang \n");
        printf("Tekan 'ENTER' untuk melanjutkan");
        getch();
        printf("\n");

        goto mulai;
    }
    else
    {
        printf("Password salah \n");
        exit(0);
    }
mulai:

    for (i = 1; i <= 10; i++)
    {
        for (j = 1; j <= 1; j++)
        {
            printf("%i", i);
            printf("%i", i);
            printf("%i", i);
            printf("%i", i);
            printf("%i", i);
            printf("%d", i);
            printf("\n");
        }
    }
}