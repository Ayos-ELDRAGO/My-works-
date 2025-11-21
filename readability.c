#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int count_words(string text);
float count_letters(int words, string text);
float count_sent(int words, string text);

int main(void)
{
    string text = get_string("Text: ");
    int w = count_words(text);
    float l = count_letters(w, text);
    float s = count_sent(w, text);
    int index = round(0.0588 * l - 0.296 * s - 15.8);
    if (index < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (index > 16)
    {
        printf("Grade 16+\n");
    }
    else
    {
        printf("Grade %i\n", index);
    }
}

// To count words
int count_words(string text)
{
    int count = 0;
    for (int i = 0, n = strlen(text); i < n; i++)
    {
        if (text[i] == ' ')
        {
            count += 1;
        }
    }
    return count + 1;
}

// To count letters per 100 words
float count_letters(int words, string text)
{
    int sum = 0;
    for (int i = 0, n = strlen(text); i < n; i++)
    {
        if (isalpha(text[i]))
        {
            sum++;
        }
    }
    float d = (float) sum / words * 100;
    return d;
}

// To count sentences per 100 words
float count_sent(int words, string text)
{
    int numb = 0;
    for (int i = 0, n = strlen(text); i < n; i++)
    {
        if (text[i] == '.' || text[i] == '!' || text[i] == '?')
        {
            numb += 1;
        }
    }
    return (float) numb / words * 100;
}
