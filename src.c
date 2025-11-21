 #include <stdio.h>
 #include <cs50.h>
 #include <string.h>


//Main function
 int main(void)
 {
    int num[] = {10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20};
    string stock[] = {"Crackers", "Guns", "Bazooka", "Atom bom", "Nukes"};
    int loka = get_int("What number gang?: ");
    string toka = get_string("What you lookin' for man?: ");

    // For numbers
    for (int i=0; i<11; i++)
    {
        if (num[i]==loka)
        {
            printf("Found!\n");
            return 0;
        }
    }
    printf("Couldn't found!\n");
    return 1;


    // For strings
    for (int i=0; i<5; i++)
    {
        if (strcmp(toka, stock[i])==0)
        {
            printf("Found\n");
            return 0;
        }
    }
    printf("Coudln,t found!\n");
    return 1;
 }



