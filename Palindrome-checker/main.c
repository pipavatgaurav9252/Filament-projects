#include <stdio.h>
#include <string.h>

int main()
{

    char str[100];
    int length;

    printf("Enter a string: ");
    scanf("%s", str);

    length = strlen(str);
    for (int i = 0; i < length / 2; i++)
    {
        if (str[i] != str[length - i - 1])
        {
            printf("the given string  is not a palindrome.\n", str);
            return 0;
        }
    }
    printf("the given string  is a palindrome.\n", str);
    
    return 0;
}