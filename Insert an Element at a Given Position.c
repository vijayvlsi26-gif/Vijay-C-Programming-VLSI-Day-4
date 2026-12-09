#include <stdio.h>

int main()
{
    int a[100], n, i, pos, value;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Element to insert: ");
    scanf("%d", &value);

    printf("Position: ");
    scanf("%d", &pos);

    for(i = n; i >= pos; i--)
        a[i] = a[i - 1];

    a[pos - 1] = value;
    n++;

    printf("Updated array: ");

    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}