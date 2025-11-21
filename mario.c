#include <cs50.h>
#include <stdio.h>

void hashmach(int i, int b);
void hashmachine(int i, int b);
int get_a_valid_height(void);

int main(void)
{
    int height = get_a_valid_height();
    int b = 1;
    for (int i = height; i > 0; i--)
    {
        for (int l = 0; l < i-1; l++)
        {
            printf(" ");
        }
        hashmachine(height, b);
        printf("  ");
        hashmach(height, b);
        printf("\n");
        b++;
    }
}

int get_a_valid_height(void)
{
    int n;
    do
    {
        n = get_int("Height: ");
    }
    while ((n <= 0) || (n > 9));
    return n;
}

void hashmachine(int i, int b)
{
    for (int l = (i - b); l < i; l++)
    {
        printf("#");
    }
}

void hashmach(int i, int b)
{
    for (int l = (i - b); l < i; l++)
    {
        printf("#");
    }
}
