#include <stdio.h>
#include <stdbool.h>
int main () {
     int a[] = {1,2,1,4,9,6,2,4,9};
     

     for(int i = 0; i<9; i++) {
        bool flag = false;
        for(int j = i+1; j<9 ; j++) {
            if(a[i]==a[j]) {
              flag = true;
               
           
            }
        
        }
        if(flag==false) {
            printf("%d",a[i]);
            break;
        }
     }
    return 0;
}



/* #include <stdio.h>

int main() {
    int a[] = {1,2,1,4,9,6,2,4,9};
    int n = 9;
    int isDuplicate;

    for (int i = 0; i < n; i++) {
        isDuplicate = 0; // assume it's unique

        for (int j = 0; j < n; j++) {
            if (i != j && a[i] == a[j]) {
                isDuplicate = 1; // found a duplicate
                break;
            }
        }

        if (!isDuplicate) {
            printf("%d is not a duplicate element\n", a[i]);
        }
    }

    return 0;
}
*/