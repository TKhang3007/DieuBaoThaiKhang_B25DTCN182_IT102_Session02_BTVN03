#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao hai bien so nguyen
    int so_a = 60;
    int so_b = 45;

    // 2. Khai bao cac bien de luu ket qua
    int tong;
    int hieu;
    int tich;
    // Khai bao bien 'thuong' la float de lay duoc ket qua chinh xac,
    // ngay ca khi chia hai so nguyen (ep kieu du lieu)
    float thuong;

    // 3. Thuc hien cac phep tinh va luu ket qua
    tong = so_a + so_b;
    hieu = so_a - so_b;
    tich = so_a * so_b;

    // Phep chia: Ep kieu mot trong hai bien thanh float de phep chia
    // tra ve ket qua so thuc (float)
    thuong = (float)so_a / so_b;

    // 4. Xuat ket qua ra man hinh
    printf("Hai so nguyen da cho la: A = %d va B = %d\n", so_a, so_b);
    printf("----------------------------------------\n");

    printf("Tong (A + B): %d\n", tong);
    printf("Hieu (A - B): %d\n", hieu);
    printf("Tich (A * B): %d\n", tich);
    // Su dung %.2f de hien thi so thuc voi 2 chu so thap phan
    printf("Thuong (A / B): %.2f\n", thuong);

    return 0;
}