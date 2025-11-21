#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int check_repeats(string s);

string s;
string kola;
int place(char text);

int main(int argc, string argv[])
{
    // To get the key and also to ask and return plain and cipher text.
    if (argc != 2)
    {
        printf("Usage: %s Key\n", argv[0]);
        return 1;
    }

    if (argc == 2)
    {
        s = argv[1];
        for (int i = 0, n = strlen(s); i < n; i++)
        {
            if (!isalpha(s[i]))
            {
                printf("Usage: %s Key(alphabets only)\n", argv[0]);
                return 1;
            }
        }
    }

    if (strlen(s) != 26)
    {
        printf("The key must have 26 characters.\n");
        return 1;
    }

    if (check_repeats(s))
    {
        printf("The key must not have repeated characters.\n");
        return 1;
    }
    else
    {
        kola = get_string("Plaintext: ");
    }

    printf("ciphertext: ");
    for (int i = 0; i < strlen(kola); i++)
    {
        if (islower(kola[i]))
        {
            printf("%c", tolower(place(kola[i])));
        }

        else if (isupper(kola[i]))
        {
            printf("%c", toupper(place(kola[i])));
        }
        else
        {
            printf("%c", kola[i]);
        }
    }
    printf("\n");
}

//To check if the key has repeated char
int check_repeats(string k)
{
    for (int i = 0, n = strlen(k); i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (toupper(k[i]) == toupper(k[j]))
            {
                return 1;
            }
        }
    }
    return 0;
}

//To fetch index checked key characters
int place(char text)
{
    int value = toupper(text) - 'A';
    return s[value];
}
