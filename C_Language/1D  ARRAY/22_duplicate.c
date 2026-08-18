#include <stdio.h>
int main () {
     int a[] = {1,2,3,4,9,6,2,8,9};
     

     for(int i = 0; i<9; i++) {
        for(int j = i+1; j<9 ; j++) {
            if(a[i] == a[j]) {
               
               printf("%d is duplicate element \n",a[i]);
            }
        
        }
     }
    return 0;
}