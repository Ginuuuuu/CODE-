#include <stdio.h>

/* take the array's element from user */

int main () {
    int n;
    
    printf("enter the value of n :");
    scanf("%d",& n);
    int a[n];

    for(int i = 0; i<n; i++) {
        scanf("%d",& a[i]);
    }
    


    return 0;
}