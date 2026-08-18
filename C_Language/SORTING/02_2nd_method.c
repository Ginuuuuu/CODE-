#include <stdio.h>
int main()
{
    int a[] = {1, 2, 3, 4, 5, 6, 7, 2, 8, 9};

    int sumArr = 0;
    for (int i = 0; i <= 9; i++)
    {
        sumArr = sumArr + a[i];
    }

    int sumN = (9 * (9 + 1)) / 2;
    int duplicate = sumArr - sumN;

    printf("%d is the duplicate elemnet", duplicate);

    return 0;
}