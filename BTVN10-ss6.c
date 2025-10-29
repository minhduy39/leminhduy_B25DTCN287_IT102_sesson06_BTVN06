#include <stdio.h>

int main() {
    int n;
    
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);
    
    if (n < 0) {
        n = -n;
        printf("So am. Lay gia tri tuyet doi: %d\n", n);
    }
    
    if (n == 0) {
        printf("Cac chu so: 0\n");
        return 0;
    }
    
    int divisor = 1;
    int temp = n;
    while (temp >= 10) {
        divisor *= 10;
        temp /= 10;
    }
    
    printf("Cac chu so tu trai sang phai: ");
    
    while (divisor > 0) {
        int digit = n / divisor;
        printf("%d ", digit);
        n %= divisor;
        divisor /= 10;
    }
    
    printf("\n");
    
    return 0;
}
