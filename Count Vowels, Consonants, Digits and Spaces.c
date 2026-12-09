#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[100];
    int i, v = 0, c = 0, d = 0, s = 0;

    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        char ch = tolower(str[i]);

        if(ch == 'a' || ch == 'e' || ch == 'i' ||
           ch == 'o' || ch == 'u')
            v++;
        else if(isalpha(ch))
            c++;
        else if(isdigit(ch))
            d++;
        else if(ch == ' ')
            s++;
    }

    printf("Vowels = %d\n", v);
    printf("Consonants = %d\n", c);
    printf("Digits = %d\n", d);
    printf("Spaces = %d", s);

    return 0;
}