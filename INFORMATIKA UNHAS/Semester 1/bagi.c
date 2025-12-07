#include <stdio.h>

main (){
    float a,b;

    printf("Masukkan Nilai a : ");
    scanf("%f", &a); /* Input Nilai A*/
    printf("Masukkan Nilai b : ");
    scanf("%f", &b); /* Input Nilai B*/

    if (b == 0 || a == 0)
        printf("\nBilangan yang dibagi dengan nol = TAK HINGGA\n"); /* Jika salah satu bilangan yang diinput 0, maka output nya ini*/
    else
        printf("\n%g dibagi dengan %g = %g\n", a,b, a/b); /* Jik tidak ada bilangan input 0, maka outputnya ini*/

}
