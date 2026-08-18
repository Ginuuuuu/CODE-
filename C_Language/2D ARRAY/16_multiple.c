#include <stdio.h>

/* write a program of multiplication of two matrix */

int main()
{

    int m;
    printf("Enter the row of 1st the matrix : ");
    scanf("%d", &m);
    int n;
    printf("Enter the coloumb of 1st the matrix : ");
    scanf("%d", &n);
    int a[m][n];
    printf("Enter the elements of 1st matrix : \n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int p;
    printf("\nEnter the row of 2nd the matrix : ");
    scanf("%d", &p);
    int q;
    printf("Enter the coloumb of 2nd the matrix : ");
    scanf("%d", &q);
    int s[p][q];
    printf("Enter the elements of 2nd matrix : \n");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            scanf("%d", &s[i][j]);
        }
    }

    if (n != p)
    {
        printf("the matrices can't be multiplied");
    }

    else
    {

        int res[m][q];
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                res[i][j] = 0;

                for (int k = 0; k < n; k++)
                {
                    res[i][j] += a[i][k] * s[k][j];
                }
            }
        }

        printf("Matrix obtained by the multiplication : \n");
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                printf("%d ", res[i][j]);
            }

            printf("\n");
        }
    }

    return 0;
}