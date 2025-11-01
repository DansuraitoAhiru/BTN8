#include <stdio.h>
#include <math.h> 
int main() {
    float a, b, c;
    printf("Nhap vao canh a: ");
    scanf("%f", &a);
    printf("Nhap vao canh b: ");
    scanf("%f", &b);
    printf("Nhap vao canh c: ");
    scanf("%f", &c);
    if (a > 0 && b > 0 && c > 0 && (a + b > c) && (a + c > b) && (b + c > a)) {
        printf("\n->Day  la 3 canh cua mot tam giac.\n");
        float chu_vi = a + b + c;
        float p = chu_vi / 2.0; 
        float dien_tich = sqrt(p * (p - a) * (p - b) * (p - c)); 

        printf("Chu vi cua tam giac la: %.2f\n", chu_vi);
        printf("Dien tich cua tam giac la: %.2f\n", dien_tich);

    } else {
        printf("\n=> Ba canh nay ko hop le tao thanh 1 tam giac.\n");
    }
    return 0;
}
