#include <stdio.h>

int main() {
    // Khai bao va khoi tao cac bien so nguyen
    int a = 5;
    int b = 4;
    int c = 2;
    int d = 3;

    // Tinh gia tri cua bieu thuc: A = a * b - 2c + 3(a - d)
    int A = (a * b) - (2 * c) + 3 * (a - d);

    // Hien thi ket qua
    printf("Gia tri cua A la: %d\n", A);

    return 0;
}