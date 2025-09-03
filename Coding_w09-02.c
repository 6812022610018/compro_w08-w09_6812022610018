#include <stdio.h>

int main() {
    int sum, p, x, y;
    sum = 0;
    for (x = 1, y = 1; x <= 15; x++, y += 2) {
        p = x * y;
        sum = sum + p;
        printf("%d * %d = %d\n", x, y, p);
    }
    printf("summation of x * y = %d\n", sum);
    return 0;
}

//กำหนดค่าเริ่มต้น x = 1, y = 1, sum = 0
//วนลูป for โดย x เพิ่มทีละ 1, y เพิ่มทีละ 2 จน x ถึง 15
//ในแต่ละรอบ คำนวณ p = x * y แล้วบวกค่า p เข้า sum
//แสดงผล x, y, p ในแต่ละรอบ
//เมื่อจบลูป แสดงผลรวม sum