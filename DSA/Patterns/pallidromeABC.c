#include <stdio.h>
int main() {

    for (int i = 1 ; i <= 5 ; i++) {
        char a = 65;
        for (int j = 1 ; j<=5 ; j++) {
            if (j <= (5-i)) {
                printf(" ");
            } else {
                printf("%c", a++);
            }
        }
        char x = 63+i;
        for (int j = 1; j < i ; j++){
        
            printf("%c", x--);
        }
        printf("\n");
    }
    return 0;
}




//     A
//    ABA
//   ABCBA
//  ABCDCBA
// ABCDEDCBA
