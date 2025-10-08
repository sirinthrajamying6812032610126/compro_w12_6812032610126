#include <stdio.h>

// TODO: เขียนฟังก์ชัน swap ที่รับ int *a, int *b แล้วสลับค่า
void swap(int *a, int *b) {
    int temp = *a; 
    
    *a = *b;

    *b = temp;
}

int main() {
    int a = 5, b = 10;

    // แสดงค่าก่อนสลับ (ส่วนนี้คือ "แสดงค่าก่อนสลับ")
    printf("Before swap: a = %d, b = %d\n", a, b);

    // เรียกใช้ swap (ส่วนนี้คือ "เรียกใช้ swap")
    // ส่งที่อยู่ของตัวแปร a และ b (&a, &b) ไปยังฟังก์ชัน swap
    swap(&a, &b);

    // แสดงค่าหลังสลับ (ส่วนนี้คือ "แสดงค่าหลังสลับ")
    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}