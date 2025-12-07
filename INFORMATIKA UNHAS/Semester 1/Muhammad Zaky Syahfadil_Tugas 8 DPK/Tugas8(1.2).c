#include <stdio.h>
#include <ctype.h>

#define EQL '\n'

int main()
{
    char letter[80];
    int tag, count = 0;

    // Mengambil input hingga newline
    printf("Masukkan teks: ");
    while ((letter[count] = getchar()) != EQL)
        ++count;
    tag = count;

    printf("\nMenggunakan FOR Loop:\n");
    for (count = 0; count < tag; count++)
    {
        if (isalpha(letter[count]))
        {
            if (isupper(letter[count]))
            {
                putchar(tolower(letter[count]));
            }
            else
            {
                putchar(toupper(letter[count]));
            }
        }
        else if (isdigit(letter[count]))
        {
            putchar('0');
        }
        else
        {
            putchar('*');
        }
    }

    printf("\n\nMenggunakan WHILE Loop:\n");
    count = 0;
    while (count < tag)
    {
        if (isalpha(letter[count]))
        {
            if (isupper(letter[count]))
            {
                putchar(tolower(letter[count]));
            }
            else
            {
                putchar(toupper(letter[count]));
            }
        }
        else if (isdigit(letter[count]))
        {
            putchar('0');
        }
        else
        {
            putchar('*');
        }
        ++count;
    }

    printf("\n\nMenggunakan DO-WHILE Loop:\n");
    count = 0;
    do
    {
        if (isalpha(letter[count]))
        {
            if (isupper(letter[count]))
            {
                putchar(tolower(letter[count]));
            }
            else
            {
                putchar(toupper(letter[count]));
            }
        }
        else if (isdigit(letter[count]))
        {
            putchar('0');
        }
        else
        {
            putchar('*');
        }
        ++count;
    } while (count < tag);

    printf("\n");
    return 0;
}
