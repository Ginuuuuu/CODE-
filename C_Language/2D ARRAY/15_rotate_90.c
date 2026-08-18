#include <stdio.h>

/* rotate a matrix by the angle of 90 degree */

int main()
{

    int n;
    printf("Enter the value of n : ");
    scanf("%d", &n);
    int a[n][n];

    printf("Enter the element of the matrix : \n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            int temp = a[i][j];
            a[i][j] = a[j][i];
            a[j][i] = temp;
        }
    }

    printf("after the roation by 90 degree \n");

    for (int i = 0; i < n; i++)
    {
        int j = 0;
        int k = n - 1;
        while (j < k)
        {
            int tamp = a[i][j];
            a[i][j] = a[i][k];
            a[i][k] = tamp;
            j++;
            k--;
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}