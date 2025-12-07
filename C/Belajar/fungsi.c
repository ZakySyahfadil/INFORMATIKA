#include <stdio.h>

int i = 298;
void angka(void)
{
    i++;
}

int main()
{
    extern int i;
    printf("Nilai awal i = %d", i);
    angka();
    printf("\nNilai i setelah dipanggil fungsi angka() = %d", i);
    i = 2;
    printf("\nNilai awal i = %d", i);
    printf("\nNilai i setelah dipanggil fungsi angka() = %d", i);
    angka();
    printf("\nNilai i setelah dipanggil fungsi angka() = %d", i);
    return 0;
}