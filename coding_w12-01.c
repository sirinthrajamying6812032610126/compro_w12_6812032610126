#include <stdio.h>

int main() {
    int x = 10;
    int *ptr;

    // TODO: เชื่อมค่าให้ตัวแปร ptr ชี้ไปที่ x
    ptr = &x; 

    // TODO: แสดงค่าของ x ก่อนเปลี่ยน
    printf("Before: x = %d\n", x);

    // TODO: ให้ ptr เปลี่ยนค่า x ให้เป็น 20
    *ptr = 20;

    // TODO: แสดงค่าของ x หลังเปลี่ยน
    printf("After: x = %d\n", x);

    return 0;
}