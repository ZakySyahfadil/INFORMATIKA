/* File program : ganjil.c
menampilkan bilangan ganjil antara 7 - 25 kecuali 15*/

#include <stdio.h>
main(){
    int x;

    for (x = 7; x <= 25; x +=2) /* nilai 'x' akan bertambah 2 hingga 25, lalu perulangannya berhenti*/
    {

        if (x == 15) /* Jika nilai 'x' 15* maka akan di skip*/
            continue;
        printf("%3d", x); /* nilai 'x' diberi jarak*/
    }
    printf("\n");
}
