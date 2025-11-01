#include <stdio.h>
#include <math.h>

int main(){
    float a, b, c, x;
    printf("Nhap gia tri a: ");
    scanf("%f", &a);
    printf("Nhap gia tri b: ");
    scanf("%f", &b);
    printf("Nhap gia tri c: ");
    scanf("%f", &c);
	
    if(a == 0){
        if(b == 0){
            if(c == 0){
                printf("Phuong trinh co vo so nghiem");
            } else {
                printf("Phuong trinh vo nghiem");
            }
        } else {
            printf("Phuong trinh co nghiem x = %.2f", x = -c / b);
        }
    } else {
        float delta = b * b - 4 * a * c;
        printf("delta = %.2f\n", delta);

        if(delta == 0){ //delta = 0
            printf("Phuong trinh co nghiem kep x = %.2f", -b / (2 * a));
        } else if(delta < 0) {
            printf("Phuong trinh vo nghiem");	
        } else {
            float x1 = (-b + sqrt(delta)) / (2 * a);
            float x2 = (-b - sqrt(delta)) / (2 * a);
            printf("Phuong trinh co 2 nghiem phan biet:\n");
            printf("x1 = %.2f\n", x1);
            printf("x2 = %.2f", x2);
        }
    }
}
