#include <stdio.h>

int main() {
    short a = 10;                 // short: so nguyen nho, thuong 2 byte
    int b = 100;                  // int: so nguyen thong thuong, thuong 4 byte
    long c = 1000L;               // long: so nguyen lon hon int, thuong 4 hoac 8 byte tuy he thong
    long long d = 10000LL;        // long long: so nguyen rat lon, thuong 8 byte

    unsigned short ua = 20;       // unsigned short: so nguyen duong nho, khong am, 2 byte
    unsigned int ub = 200;        // unsigned int: so nguyen duong thong thuong, khong am, 4 byte
    unsigned long uc = 2000UL;    // unsigned long: so nguyen duong lon hon, khong am, 4 hoac 8 byte
    unsigned long long ud = 20000ULL; // unsigned long long: so nguyen duong rat lon, khong am, 8 byte

    char ch = 'A';                // char: ky tu, 1 byte (co the luu ma ASCII hoac chu cai)

    // In gia tri ra man hinh
    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short ua = %u\n", ua);
    printf("unsigned int ub = %u\n", ub);
    printf("unsigned long uc = %lu\n", uc);
    printf("unsigned long long ud = %llu\n", ud);
    printf("char ch = %c\n", ch);

    return 0;
}
