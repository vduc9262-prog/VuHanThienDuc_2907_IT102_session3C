#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    double s;
    
    // Nh?p a
    printf("Nhap a = ");
    scanf("%d", &a);
    
    // Nh?p b
    printf("Nhap b = ");
    scanf("%d", &b);
    
    // Ki?m tra a, b là s? nguyên dýõng
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 1;
    }
    
    // Tính S = sqrt(a/b) * 1.2
    s = sqrt((double)a / b) * 1.2;
    
    // In k?t qu? v?i 2 ch? s? th?p phân
    printf("S = %.2f\n", s);
    
    return 0;
}

