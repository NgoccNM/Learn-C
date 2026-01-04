#include <stdio.h>

int main() {
    int n;

    scanf("%d", &n);

    // first row
    for (int i = 0; i < n; i++) {
        printf("%d ", i+1);
    }
    printf("\n");

    // medium
    for (int i = 0; i < n - 2; i++) {
        printf("1"); 
        for (int j = 0; j < 2 * (n - 2); j++) {
            printf(" "); // space
        }
        printf(" %d\n",n); 
    }

    // last row
    for (int i = 0; i < n; i++) {
        printf("%d ", i+1);
    }
    printf("\n");

    return 0;
}
