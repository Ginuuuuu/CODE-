#include <stdio.h>
#include <limits.h>

/* find the maximum number in an array */

int main () {
    int a[] = {1,2,3,14,5,6,7,8,9};
    int max = INT_MIN ;
    
    for(int i=0; i<9; i++) {
    if(max<a[i]) {
    max = a[i];
    
    }
}
    printf("max number is %d",max);
    
    return 0;
}   