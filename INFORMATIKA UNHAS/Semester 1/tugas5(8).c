#include <stdio.h>

#define MAX_LENGTH 80

int main()
{
    char text[MAX_LENGTH];
    int length = 0;

    printf("Please enter a line of text (max 80 characters):\n");

    // Read characters into the array until newline or maximum length is reached
    char ch;
    while ((ch = getchar()) != '\n' && length < MAX_LENGTH)
    {
        text[length] = ch;
        length++;
    }

    // Display the text backwards
    printf("Reversed text:\n");
    for (int i = length - 1; i >= 0; i--)
    {
        putchar(text[i]);
    }
    printf("\n");

    return 0;
}