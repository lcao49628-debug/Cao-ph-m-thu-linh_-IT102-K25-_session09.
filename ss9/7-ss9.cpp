#include <stdio.h>
int main (){
	int n , i , a[5];	
	printf("Vui long hay nhap so phan tu mang:");
	scanf("%d" , &n);

	for (i = 0; i < n; i++) {
        do {
            printf("Nhap a[%d]: ", i);
            scanf("%d", &a[i]);
            if (a[i] % 2 == 0) {
                printf("Vui long nhap so le!\n");
            }
        } while (a[i] % 2 == 0); 
    }
    printf("Cac phan tu le trong mang la: \n");
    for (i = 0 ; i < 5 ; i++){
    	printf("%d \n" , a[i]);
	}
	return 0;
}
