/* File program: kalkulatorl.c
Contoh penggunaan else if untuk mengimplementasikan program kalkulator sederhana */
#include <stdio.h>

main()
{

    int valid_operator = 1;
    /* valid_operator diinisialisasi dengan logika 1 */
    char operator;
    float number1, number2, result;
    printf("Masukkan 2 buah bilangan dan sebuah operator\n");
    printf("dengan format numberl operator number2\n\n");
    scanf("%f %c %f", &number1, &operator, & number2); /* input nilai pertama, operator, dan nilai kedua*/

    if (operator== '*') /* masukkan operator * untuk perkalian*/
        result = number1 * number2;
    else if (operator== '/') /* masukkan operator / untuk pembagian*/
        result = number1 / number2;
    else if (operator== '+') /* masukkan operator + untuk penambahan*/
        result = number1 + number2;
    else if (operator=='-') /* masukkan operator - untuk pengurangan*/
        result = number1 - number2;
    else /* Jika operator yang dimasukkan bukan diantara ke4 diatas, maka outputnya ini*/
        valid_operator = 0;

    if (valid_operator)
        printf("\n%g %c %g is %g\n", number1, operator, number2, result); /* output jika operatornya ada diantara ke4 diatas*/
    else
        printf("Invalid operator!\n"); /* Jika operator yang dimasukkan bukan diantara ke4 diatas, maka outputnya ini*/
}
