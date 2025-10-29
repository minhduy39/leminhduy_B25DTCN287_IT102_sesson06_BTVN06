#include <stdio.h>
#include <math.h>
int timUCLN(int a, int b);
int timBCNN(int a, int b);
int timUCLN(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int timBCNN(int a, int b) {
    int ucln = timUCLN(a, b);
    return (a * b) / ucln;
}
int main() {
    int a, b;
    
    printf("=== CHUONG TRINH TIM BOI CHUNG NHO NHAT ===\n");
    
    do {
        printf("Nhap so nguyen duong thu nhat: ");
        scanf("%d", &a);
        if (a <= 0) {
            printf("So phai la nguyen duong. Vui long nhap lai!\n");
        }
    } while (a <= 0);
    
    do {
        printf("Nhap so nguyen duong thu hai: ");
        scanf("%d", &b);
        if (b <= 0) {
            printf("So phai la nguyen duong. Vui long nhap lai!\n");
        }
    } while (b <= 0);
    
    int bcnn = timBCNN(a, b);
    
    printf("\nKet qua:\n");
    printf("Boi chung nho nhat cua %d va %d la: %d\n", a, b, bcnn);
    
    return 0;
}
		

