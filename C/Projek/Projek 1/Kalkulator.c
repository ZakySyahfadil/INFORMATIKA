#include <stdio.h>
#include <conio.h>

int main()
{
    float x, y, hasil;
    char mtk;
start:
    system("color 6");
    printf("\n");
    printf("\t\t\t+--------------------+\n");
    printf("\t\t\t|     KALKULATOR     |\n");
    printf("\t\t\t+--------------------+\n\n");
awal:
    printf("Input 1 : ");
    scanf("%f", &x);
    printf("+ - / X : ");
    scanf(" %c", &mtk);
    printf("Input 2 : ");
    scanf("%f", &y);
    if (mtk == '+')
        hasil = x + y;
    else if (mtk == '-')
        hasil = x - y;
    else if (mtk == '/')
        hasil = x / y;
    else if (mtk == 'X')
        hasil = x * y;

    else
    {
        printf("Maaf, ada kesalahan saat menginput");
        goto awal;
    }
    printf("____________________%c\n", mtk);
    printf("= %.2f", hasil);
    getch();
    system("cls");
    goto start;
    return 0;
}
