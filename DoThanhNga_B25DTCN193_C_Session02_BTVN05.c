#include <stdio.h>

int main() {
    // Khai bao va khoi tao gia tri cho 3 bien
    int a = 5;      // so nguyen thu nhat
    int b = 8;      // so nguyen thu hai
    float c = 3.5;  // so thuc

    // Tinh tong cua ca 3 so (kieu float)
    float tong_thuc = a + b + c;

    // Tinh tong phan nguyen cua 3 so (kieu int)
    int tong_nguyen = a + b + (int)c; // ep kieu float -> int de lay phan nguyen

    // Hien thi ket qua
    printf("Gia tri cua a: %d\n", a);
    printf("Gia tri cua b: %d\n", b);
    printf("Gia tri cua c: %.2f\n", c);
    printf("Tong cua ca 3 so (float): %.2f\n", tong_thuc);
    printf("Tong phan nguyen cua 3 so (int): %d\n", tong_nguyen);

    return 0;
}
