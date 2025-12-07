/* File program kalkulator2.c Contoh penggunaan pernyataan switch untuk mengimplementasikan kalkulator sederhana */

#include <stdio.h>

main()
{
    int valid_operator = 1;
    char operator;
    float number1, number2, result;

    printf("Masukkan 2 buah bilangan dan sebuah operator\n");
    printf("dengan format numberl operator number2\n\n");
    scanf("%f %c %f", &number1, &operator, & number2); /* input nilai pertama, operator, dan nilai kedua*/
    switch (operator) /* perintah untuk menjalankan beberapa operasi yang memiliki variabel berbeda*/
    {
    case '*': /* masukkan operator * untuk  kasus perkalian*/
        result = number1 * number2;
        break;
    case '/': /* masukkan operator / untuk  kasus pembagian*/
        result = number1 / number2;
        break;
    case '+': /* masukkan operator + untuk  kasus penambahan*/
        result = number1 + number2;
        break;
    case '-': /* masukkan operator - untuk  kasus pengurangan*/
        result = number1 - number2;
        break;
    default: /* Jika operator yang dimasukkan bukan diantara ke4 diatas, maka outputnya ini*/
        valid_operator = 0;
    }

    if (valid_operator)
        printf("%g %c %g is %g\n", number1, operator, number2, result); /* output jika operatornya ada diantara ke4 diatas*/
    else
        printf("Invalid operator!\n"); /* Jika operator yang dimasukkan bukan diantara ke4 diatas, maka outputnya ini*/
}
