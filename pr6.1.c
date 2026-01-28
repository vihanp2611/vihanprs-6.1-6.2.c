#include <stdio.h>

int main()
{
    char str[50];
    int i = 0, j, length = 0, flag = 1;

    printf("Enter any string: ");
    scanf("%s", str);

    while (str[length] != '\0')
    {
        length++;
    }

    j = length - 1;

    while (i < j) 
    {
        if (str[i] != str[j])
        {
            flag = 0;
            break;
        }
        i++;
        j--;
    }

    if (flag == 1)
        printf("The given string is a Palindrome.");
    else
        printf("The given string is not a Palindrome.");

    return 0;
}

/*
Enter any string: vihan
The given string is not a Palindrome.
*/