#include <stdio.h>
#include <string.h>

main()
{
    char kalimat[100];
    int spasi = 0;

    printf("Masukkan kalimat: ");
    fgets(kalimat, sizeof(kalimat), stdin);

    for (int i = 0; kalimat[i] != 0; i++)
    {
        if (kalimat[i] == ' ')
        {
            spasi++;
        }
    }
    printf("Jumlah spasi : %d", spasi);
}
