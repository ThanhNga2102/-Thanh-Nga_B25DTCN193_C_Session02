#include <stdio.h>

int main() {
    int number = 12345;
    int n = number;
    int sum = 0;

    int d1 = n % 10; n = n / 10;
    int d2 = n % 10; n = n / 10;
    int d3 = n % 10; n = n / 10;
    int d4 = n % 10; n = n / 10;
    int d5 = n % 10;

    sum = d1 + d2 + d3 + d4 + d5;

    printf("Cac chu so lan luot la: %d, %d, %d, %d, %d\n", d5, d4, d3, d2, d1);
    printf("Tong cac chu so la: %d\n", sum);

    return 0;
}
