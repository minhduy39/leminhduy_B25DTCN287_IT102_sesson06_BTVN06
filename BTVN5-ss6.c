#include <stdio.h>
#include <math.h>
int main(){
	printf("BANG CUU CHUONG TU 1 DEN 9\n");
    int i,j;
    for (i = 1; i <= 9; i++) {
        printf("Bang cuu chuong %d:\n", i);
        printf("-------------------\n");
        
        for (j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j, i * j);
        }
        
        printf("\n"); 
    }
	
	return 0;
}

