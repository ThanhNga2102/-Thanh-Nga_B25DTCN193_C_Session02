#include <stdio.h>

int main() {
    // Khai bao va khoi tao hai bien so nguyen
    int a = 10; // so nguyen thu nhat
    int b = 3;  // so nguyen thu hai

    // Thuc hien cac phep tinh
    int tong = a + b;      // tinh tong hai so
    int hieu = a - b;      // tinh hieu hai so
    int tich = a * b;      // tinh tich hai so
    float thuong = (float)a / b; // tinh thuong, ep kieu float de co ket qua thap phan

    // Hien thi ket qua
    printf("Tong: %d\n", tong);
    printf("Hieu: %d\n", hieu);
    printf("Tich: %d\n", tich);
    printf("Thuong: %.2f\n", thuong);

    return 0;
}
