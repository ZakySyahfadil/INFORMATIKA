#include <stdio.h>
#include <ctype.h>

int main()
{
    char kalimat[100];
    int hurufKecil = 0, hurufKapital = 0;

    printf("Masukkan sebuah kalimat: ");
    fgets(kalimat, sizeof(kalimat), stdin);

    for (int i = 0; kalimat[i] != '\0'; i++)
    {
        if (islower(kalimat[i]))
        {
            hurufKecil++;
        }
        else if (isupper(kalimat[i]))
        {
            hurufKapital++;
        }
    }

    printf("Jumlah huruf kecil: %d\n", hurufKecil);
    printf("Jumlah huruf kapital: %d\n", hurufKapital);

    return 0;
}
