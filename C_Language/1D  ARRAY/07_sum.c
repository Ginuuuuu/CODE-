#include <stdio.h>

/* find the sum of all the element of the array */

int main () {
    int a[] = {1,2,3,4,5,6,7,8,9};
    int sum = 0;

    for(int i=0; i<9; i++) {
    sum = sum + a[i];
    }
    
    printf("sum of all the element od a is %d",sum);

    return 0;
}