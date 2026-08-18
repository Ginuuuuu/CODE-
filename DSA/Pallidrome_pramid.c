#include <stdio.h>
int main() {

    for (int i = 1 ; i <= 5 ; i++) {
        int a = 1;
        for (int j = 1 ; j<=5 ; j++) {
            if (j <= (5-i)) {
                printf(" ");
            } else {
                printf("%d", a++);
            }
        }
        int x = i-1;
        for (int j = 1; j < i ; j++){
        
            printf("%d", x--);
        }
        printf("\n");
    }
    return 0;
}







//     1
//    121
//   12321
//  1234321
// 123454321
