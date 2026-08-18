#include <stdio.h>

/* print the element of the matrix in the sprial pattern */

int main()
{
    int m;
    printf("Enter the row of the matrix : ");
    scanf("%d", &m);
    int n;
    printf("Enter the coloumb of the matrix : ");
    scanf("%d", &n);
    int a[m][n];
    printf("Enter the elements of matrix : \n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\n");
    int minR = 0;
    int maxR = m - 1;
    int minC = 0;
    int maxC = n - 1;
    int tne = m * n;
    int count = 0;

    while (tne > count)
    {
        // print the minimum row
        for (int j = minC; j <= maxC && tne > count; j++)
        {
            printf("%d ", a[minR][j]);
            count++;
        }
        minR++;

        // print the maximum coloumb
        for (int i = minR; i <= maxR && tne > count; i++)
        {
            printf("%d ", a[i][maxC]);
            count++;
        }
        maxC--;

        // print the maximum row
        for (int j = maxC; j >= minC && tne > count; j--)
        {
            printf("%d ", a[maxR][j]);
            count++;
        }
        maxR--;

        // printf the minimum coloumb
        for (int i = maxR; i >= minR && tne > count; i--)
        {
            printf("%d ", a[i][minC]);
            count++;
        }
        minC++;
    }
    return 0;
}