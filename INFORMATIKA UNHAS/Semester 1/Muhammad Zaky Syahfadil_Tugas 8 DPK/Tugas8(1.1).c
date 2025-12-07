#include <stdio.h>
#include <ctype.h>

#define EQL '\n'

int main()
{
    char letter[80];
    int tag, count = 0;

    printf("Example 6.9 : ");
    while ((letter[count] = getchar()) != EQL)
        ++count;
    tag = count;

    count = 0;
    while (count < tag)
    {
        putchar(tolower(letter[count]));
        ++count;
    }
    printf("\n");

    char letter1[80];
    int tag1, count1 = 0;

    printf("Example 6.12 : ");
    do
    {
        letter1[count1] = getchar();
        if (letter1[count1] != EQL)
            ++count1;
    } while (letter1[count1 - 1] != EQL);
    tag1 = count1;

    count1 = 0;
    do
    {
        putchar(tolower(letter1[count1]));
        ++count1;
    } while (count1 < tag1);
    printf("\n");

    char letter2[80];
    int tag2, count2 = 0;

    printf("Example 6.19 : ");
    for (count2 = 0; (letter2[count2] = getchar()) != EQL; ++count2)
        ;
    tag2 = count2;

    for (count2 = 0; count2 < tag2; ++count2)
    {
        putchar(tolower(letter2[count2]));
    }
    printf("\n");

    return 0;
}
