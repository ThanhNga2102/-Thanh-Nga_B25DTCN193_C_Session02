#include <stdio.h>

int main() {
    // Khai bao va khoi tao hai bien so nguyen
    int chieu_dai = 8; // chieu dai hinh chu nhat
    int chieu_rong = 5; // chieu rong hinh chu nhat

    // Tinh chu vi va dien tich
    int chu_vi = 2 * (chieu_dai + chieu_rong); // cong thuc tinh chu vi
    int dien_tich = chieu_dai * chieu_rong;    // cong thuc tinh dien tich

    // Hien thi ket qua
    printf("Chieu dai: %d\n", chieu_dai);
    printf("Chieu rong: %d\n", chieu_rong);
    printf("Chu vi hinh chu nhat: %d\n", chu_vi);
    printf("Dien tich hinh chu nhat: %d\n", dien_tich);

    return 0;
}

