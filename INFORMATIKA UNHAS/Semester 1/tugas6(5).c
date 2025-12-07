#include <stdio.h>
#include <string.h>
#include <ctype.h>

main()
{
    char kalimat[100], kalimat2[100];
    int a, i, j = 0;

    printf("Masukkan kalimat: ");
    fgets(kalimat, sizeof(kalimat), stdin);

    if (kalimat[strlen(kalimat) - 1] == '\n')
    {
        kalimat[strlen(kalimat) - 1] = '\0';
    }

    a = strlen(kalimat);
    for (i = 0; i < a; i++)
    {
        if (kalimat[i] != ' ')
        {
            kalimat2[j++] = tolower(kalimat[i]);
        }
    }
    kalimat2[j] = '\0';

    a = strlen(kalimat2);
    for (i = 0; i < a / 2; i++)
    {
        if (kalimat2[i] != kalimat2[a - i - 1])
        {
            printf("\nKalimat : %s\nBukan PALINDROM\n", kalimat);
            return 0;
        }
    }

    printf("\nKalimat : %s\nTermasuk PALINDROM\n", kalimat);
}
