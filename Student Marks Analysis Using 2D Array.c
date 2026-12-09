#include <stdio.h>

int main()
{
    int a[10][10], n, m, i, j;
    int total, topper = 0, max = -1;
    int subTotal, subMax = -1, subject = 0;
    float avg;

    printf("Enter students and subjects: ");
    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++)
    {
        printf("Student %d: ", i + 1);

        for(j = 0; j < m; j++)
            scanf("%d", &a[i][j]);
    }

    for(i = 0; i < n; i++)
    {
        total = 0;

        for(j = 0; j < m; j++)
            total += a[i][j];

        avg = (float)total / m;

        printf("Student %d Total = %d\n", i + 1, total);
        printf("Student %d Average = %.2f\n", i + 1, avg);

        if(total > max)
        {
            max = total;
            topper = i + 1;
        }
    }

    printf("Topper = Student %d\n", topper);

    for(j = 0; j < m; j++)
    {
        subTotal = 0;

        for(i = 0; i < n; i++)
            subTotal += a[i][j];

        avg = (float)subTotal / n;

        printf("Subject %d Average = %.2f\n", j + 1, avg);

        if(avg > subMax)
        {
            subMax = avg;
            subject = j + 1;
        }
    }

    printf("Highest class average subject = %d", subject);

    return 0;
}