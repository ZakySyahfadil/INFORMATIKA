/* File Program : for2.c
Contoh Pemakaian For untuk Membentuk Deret Naik*/

#include <stdio.h>
main (){
    int bilangan;

    for (bilangan = 60; bilangan >= 10; bilangan -=10) /* nilai 'bilangan' akan berkurang 10 hingga 10, lalu perulangannya berhenti*/
        printf("%d\n", bilangan); /* setiap nilai 'bilangan' muncul akan turun 1 baris lalu muncul nilai 'bilangan'*/
}

