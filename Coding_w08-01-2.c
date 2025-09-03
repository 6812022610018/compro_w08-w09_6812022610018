#include <stdio.h>

int main() {
    int i;
    for (i = 2; i <= 10; i += 2) {
        printf("%d ", i);
    }
    printf("\nEnd of loop\n");
    return 0;
}

//for loop: ใช้ range(2, 11, 2) เพื่อวนลูปเลขคู่ตั้งแต่ 2 ถึง 10