#include <stdio.h>

int main()
{
    char str[200];
    int i, chars = 0, words = 0;
    int spaces = 0, withoutSpaces = 0;
    int inWord = 0;

    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == '\n')
            break;

        chars++;

        if(str[i] == ' ')
        {
            spaces++;
            inWord = 0;
        }
        else
        {
            withoutSpaces++;

            if(inWord == 0)
            {
                words++;
                inWord = 1;
            }
        }
    }

    printf("Characters = %d\n", chars);
    printf("Words = %d\n", words);
    printf("Spaces = %d\n", spaces);
    printf("Characters without spaces = %d", withoutSpaces);

    return 0;
}