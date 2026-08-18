#include <stdio.h>

/* count the number of the triplets whose sum is equal to the given value x */

int main () {
    int a[] = {1,2,3,4,5,6,7,8,9};
    int x = 7;
  
    for(int i = 0; i<9; i++) {
        for(int j = i+1; j<9; j++){
           for(int k= j+1; k<9 ; k++) {
              
               if (a[i]+a[j]+a[k] == x) {
                  printf("(%d,%d,%d)\n",a[i],a[j],a[k]);
        }

    }
  }
}
    
    return 0;
}