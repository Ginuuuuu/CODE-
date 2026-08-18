#include <stdio.h>

int main()
{

    int r, c;
    printf("\nEnter the row and coloumb : ");
    scanf("%d%d", &r, &c);

    int a[r][c];

    printf("Enter the element of the matrix : \n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < r; i++)
    {
        int r, c;

        int a[r][c];
        for (int j = i; j < c; j++)
        {
            int temp = a[i][j];
            a[i][j] = a[j][i];
            a[j][i] = temp;
        }
    }

    printf("\nAfter transpose\n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
