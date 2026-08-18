#include <stdio.h>

/* find the pair whose sum is equal to the value of x */

int main () {
    int a[] = {1,2,3,4,5,6,7,8,9};
    int x = 7;
  
    for(int i = 0; i<9; i++) {
    for(int j = i+1; j<9; j++){
        
        if (a[i]+a[j] == x) {
           printf("(%d,%d)\n",a[i],a[j]);
        }

    }
}
    
    return 0;
}