#include <stdio.h>
#include <string.h>

main()
{
    char kalimat[100];
    int baris;

    printf("Masukkan sebuah kalimat(akhiri dengan titik) : ");
    fgets(kalimat, sizeof(kalimat), stdin);

    for (int i = 0; kalimat[i] != 0; i++)
    {
        if (kalimat[i] == ' ')
        {
            printf("\n");
        }
        else if (kalimat[i] != ' ')
        {
            printf("%c", kalimat[i]);
        }
    }
    printf("\n");
}
