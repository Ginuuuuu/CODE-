#include <stdio.h>

/* print the 2-d array */

int main()
{
  int r, c;

  printf("enter the size of row and column : ");
  scanf("%d%d", &r, &c); /* notes portation */

  int a[r][c];

  printf("enter the element ");
  for (int i = 0; i < r; i++)
  {
    for (int j = 0; j < c; j++)
    {
      scanf("%d", &a[i][j]);
    }
  }

  for (int i = 0; i < r; i++)
  {
    for (int j = 0; j < c; j++)
    {
      printf("%d ", a[i][j]); /*notes portation */
    }

    printf("\n");
  }

  return 0;
}