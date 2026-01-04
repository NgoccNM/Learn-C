#include <stdio.h>
int main() {
    int a, i, sum = 0;
    int b; 
    scanf("%d%d", &a, &b);

    for (i = a; i <= b; ++i) {
        sum += i;
    }

    printf("%d", sum);
    return 0;
}
