#include <stdio.h>
#include <string.h>

main()
{
    char nama[100];
    int i;
    printf("Masukkan nama Anda: ");
    fgets(nama, sizeof(nama), stdin);

    nama[strcspn(nama, "\n")] = '\0';

    int mana = strlen(nama);
    printf("Hasil: ");
    for (i = mana - 1; i >= 0; i--)
    {
        printf("%c", nama[i]);
    }
    printf("\n");
}
