#include <stdio.h>
#include <math.h>
int main(){
	int n,i;
	do {
        printf("Nhap mot so nguyen duong (1-10): ");
        scanf("%d", &n);
        
        if (n < 1 || n > 10) {
            printf("Loi: So phai trong khoang 1-10. Vui long nhap lai!\n");
        }
    } while (n < 1 || n > 10);
    
    printf("\nBang cuu chuong %d:\n", n);
    printf("-------------------\n");
    
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    
    return 0;
}
	
	
	
	


