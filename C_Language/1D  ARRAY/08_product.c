#include <stdio.h>

/* find the product of all the element of an array */

int main () {
    int a[] = {1,2,3,4,5,6,7,8,9};
    int product = 1;
    
    for(int i=0; i<9; i++) {
    product = product*a[i];
    }
    
    printf("product of all the element od a is %d",product);

    return 0;
}