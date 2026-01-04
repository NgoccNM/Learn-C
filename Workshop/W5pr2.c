#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int pick(int max, int min) {
    return rand() % (max - min + 1) + min;
}

int main() {
    int num, x, y, count = 0;

    // Khởi tạo hạt giống cho hàm rand
    srand(time(NULL));

    printf("Ball Lottery\n");
    printf("============\n");
    printf("Total sought: ");
    
    do {
        scanf("%d", &num);
    } while (num < 2 || num > 20);

    do {
        x = pick(10, 1);
        y = pick(10, 1);
        count += 2; 
        printf("Result of picks %d and %d: %d + %d\n", count - 1, count, x, y);
    } while (x + y != num);

    return 0;
}