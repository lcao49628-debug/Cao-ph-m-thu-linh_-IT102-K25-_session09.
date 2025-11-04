#include <stdio.h>

int main (){
	int i , n , array[5];
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d" , &n);
	
	printf("Nhap vao cac phan tu cua mang: \n");
	for(i = 0 ; i < 5 ; i++){
		printf("array[%d] = " , i);
		scanf("%d" , &array[i]);
	}
	printf("Cac phan tu trong mang la: \n");
	for(i = 0 ; i < 5 ; i++){
		printf("%d \n"  , array[i]);
	}
	
	
	return 0;
}
