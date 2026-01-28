#include <stdio.h>

int main()
{
    char str[100];
    int count[100];
    int i, j, length = 0;

    printf("Enter any string: ");
    scanf("%s", str);

    
    while (str[length] != '\0')
    {
        count[length] = -1;   
        length++;
    }

    for (i = 0; i < length; i++)
    {
        int freq = 1;
        for (j = i + 1; j < length; j++)
        {
            if (str[i] == str[j])
            {
                freq++;
                count[j] = 0;   
            }
        }
        if (count[i] != 0)
            count[i] = freq;
    }

    printf("Character Frequency:\n");
    for (i = 0; i < length; i++)
    {
        if (count[i] != 0)
        {
            printf("%c = %d\n", str[i], count[i]);
        }
    }

    return 0;
}

/*
Output

Enter any string: development
Character Frequency:
d = 1
e = 3
v = 1
l = 1
o = 1
p = 1
m = 1
n = 1
t = 1
*/