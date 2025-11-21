#include <cs50.h>
#include <stdio.h>

int all_twentyfives(int change);
int get_the_cash(void);

int main(void)
{
    int change = get_the_cash();

    int totalcoins = all_twentyfives(change);
    printf("%i\n", totalcoins);
}

int get_the_cash(void)
{
    int change;
    do
    {
        change = get_int("Change owed:");
    }
    while ((change == 0) || (change < 0));
    return change;
}

int all_twentyfives(int change)
{
    int twentyfive = change / 25;
    change %= 25;

    int ten = change / 10;
    change %= 10;

    int five = change / 5;
    change %= 5;

    int one = change / 1;

    return twentyfive + ten + five + one;
}
