#include <stdio.h>

void printPalindromicPyramid(int n) {
    
    
    for (int j = 0; j < n; j++) {
        
        int a = 0;
        for (int i = 0; i < n; i++) {
            if (i >= n) {
                printf(" ");
                printf("%d", a + 1);
                printf("\n");
            }
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);

    printPalindromicPyramid(n);

    return 0;
}