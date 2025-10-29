#include <stdio.h>
#include <math.h>
int main(){

    double a, b;
    int choice;
    
   
    printf("Nhap so thu nhat: ");
    scanf("%lf", &a);
    printf("Nhap so thu hai: ");
    scanf("%lf", &b);
    
    do {
        printf("\n=== MENU TINH TOAN ===\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Tong cua %.2lf va %.2lf la: %.2lf\n", a, b, a + b);
                break;
                
            case 2:
                printf("Hieu cua %.2lf va %.2lf la: %.2lf\n", a, b, a - b);
                break;
                
            case 3:
                printf("Tich cua %.2lf va %.2lf la: %.2lf\n", a, b, a * b);
                break;
                
            case 4:
                if (b != 0) {
                    printf("Thuong cua %.2lf va %.2lf la: %.2lf\n", a, b, a / b);
                } else {
                    printf("Loi: Khong the chia cho 0!\n");
                }
                break;
                
            default:
                printf("Lua chon khong hop le! Vui long chon tu 1 den 5.\n");
                break;
        }
        
        if (choice != 5) {
            printf("\nNhan phim Enter de tiep tuc...");
            while (getchar() != '\n');
            getchar(); 
        }
        
    } while (choice != 5);
    

	return 0;
}

