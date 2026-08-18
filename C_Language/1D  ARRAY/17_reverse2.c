#include <stdio.h>

void reverse(int a[]) {
     int i = 0;
     int j = 8;
      while(i<j) {
        int tem = a[i];
        a[i] = a[j];
        a[j] = tem;
        i++;
        j--;
      }
      return;
      }
int main () {    
    int a[] = {1,2,3,4,5,6,7,8,9}; 
    
    reverse(a);
    for(int i = 0; i<9; i++) {
        printf("%d ",a[i]);
    }
        
    
    



    return 0;
} 
  do again
