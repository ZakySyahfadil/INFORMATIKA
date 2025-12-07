#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <stdbool.h>

void initialize(char english[], char piglatin[]);
void readinput(char english[]);
int countwords(char english[]);
void convert(int words, char english[], char piglatin[]);
void writeoutput(char piglatin[]);
bool isVowel(char c);

int main()
{
    char english[80], piglatin[80];
    int words;

    printf("Welcome to the Piglatin Generator\n\n");
    printf("Type 'END' when finished\n\n");

    do
    {
        initialize(english, piglatin);
        readinput(english);

        if (toupper(english[0]) == 'E' && toupper(english[1]) == 'N' && toupper(english[2]) == 'D')
            break;

        words = countwords(english);
        convert(words, english, piglatin);
        writeoutput(piglatin);

    } while (words >= 0);

    printf("\nHave a nice day!\n");

    return 0;
}

// Initialize arrays to null characters
void initialize(char english[], char piglatin[])
{
    for (int count = 0; count < 80; count++)
    {
        english[count] = '\0';
        piglatin[count] = '\0';
    }
    return;
}

// Input user sentence
void readinput(char english[])
{
    int count = 0;
    char c;

    while ((c = getchar()) != '\n' && count < 79)
    {
        english[count] = c;
        ++count;
    }
    english[count] = '\0'; // Add null terminator at the end
    return;
}

// Count words in the input
int countwords(char english[])
{
    int count, words = 1;

    for (count = 0; count < 79; count++)
    {
        if (english[count] == ' ' && english[count + 1] != ' ')
            ++words;
    }

    return words;
}

// Check if character is a vowel
bool isVowel(char c)
{
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

// Convert input to Pig Latin
void convert(int words, char english[], char piglatin[])
{
    int i = 0, j = 0;
    int word_start = 0, word_end;
    bool capital;

    while (english[i] != '\0')
    {
        // Find end of the current word or punctuation
        while (english[i] != ' ' && english[i] != '\0')
        {
            i++;
        }
        word_end = i;

        // Check for capitalization
        capital = isupper(english[word_start]);

        // Copy the word while converting to Pig Latin
        if (isVowel(english[word_start]))
        {
            // Word starts with a vowel, just add "yay"
            for (int k = word_start; k < word_end; k++)
            {
                piglatin[j++] = tolower(english[k]);
            }
            piglatin[j++] = 'y';
            piglatin[j++] = 'a';
            piglatin[j++] = 'y';
        }
        else
        {
            // Word starts with a consonant or consonant cluster
            int k = word_start;
            while (!isVowel(english[k]) && k < word_end)
            {
                k++;
            }
            for (int l = k; l < word_end; l++)
            {
                piglatin[j++] = tolower(english[l]);
            }
            for (int l = word_start; l < k; l++)
            {
                piglatin[j++] = tolower(english[l]);
            }
            piglatin[j++] = 'a';
            piglatin[j++] = 'y';
        }

        // Capitalize first letter if necessary
        if (capital)
        {
            piglatin[j - (word_end - word_start + 2)] = toupper(piglatin[j - (word_end - word_start + 2)]);
        }

        // Handle punctuation
        if (english[i] == ' ')
        {
            piglatin[j++] = ' ';
            i++;
            word_start = i;
        }
    }
    piglatin[j] = '\0'; // Add null terminator
    return;
}

// Output the Pig Latin result
void writeoutput(char piglatin[])
{
    printf("\nPig Latin: %s\n", piglatin);
    return;
}
