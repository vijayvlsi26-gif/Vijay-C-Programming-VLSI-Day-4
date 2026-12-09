#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];
    int result;

    scanf("%s", str1);
    scanf("%s", str2);

    result = strcmp(str1, str2);

    if(result == 0)
        printf("Both strings are equal");
    else if(result < 0)
        printf("First string comes before second string");
    else
        printf("Second string comes before first string");

    return 0;
}