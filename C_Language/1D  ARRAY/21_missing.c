#include <stdio.h>
int main () {
    int a[] = {1,2,3,4,6,7,8,9};
    int sum1 = 0;
    int sum2;

    for(int i = 0; i<8; i++) {
        sum1 = sum1+a[i];
    }
    sum2 = (9*(9+1))/2;

    int x = sum2-sum1;
    printf("%d is the missing number ",x);
    
    return 0;
}