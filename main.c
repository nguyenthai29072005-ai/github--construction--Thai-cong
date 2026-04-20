#include <stdio.h>

int main() {
    float quang_duong = 150.0; // km
    float nhien_lieu_tieu_thu = 12.5; // lit
    
    // Cong thuc: (Lit / Km) * 100
    float muc_tieu_thu = (nhien_lieu_tieu_thu / quang_duong) * 100;

    printf("--- Thong so tieu thu nhien lieu ---\n");
    printf("Quang duong di duoc: %.1f km\n", quang_duong);
    printf("Muc tieu thu trung binh: %.2f L/100km\n", muc_tieu_thu);
    
    return 0;
}