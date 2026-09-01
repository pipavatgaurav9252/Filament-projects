#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int count;

    printf("Enter a string: ");
    scanf("%s", str);

    for (int i = 0; i < strlen(str); i++)
    {

        count = 1;

        if (str[i] == ' ')
            continue;

        for (int j = i + 1; j < strlen(str); j++)
        {
            if (str[i] == str[j])
            {

                count++;
                str[j] = ' ';
            }
        }
        printf("%c => %d\n", str[i],count);
    }

    
    return 0;
}