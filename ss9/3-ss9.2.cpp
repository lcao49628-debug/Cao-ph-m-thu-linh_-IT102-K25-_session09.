#include <stdio.h>

int main (){
	int n , i , a[100];
	printf("Nhap so phan tu cua mang: ");
	scanf("%d" , &n);
	
	printf("Cac phan tu lan luot trong mang la: \n");
	for(i = 0 ; i < 5 ; i++){
		printf("a[%d] = " , i);
		scanf("%d" , &a[i]);
	}
	printf("Cac phan tu trong mang la: \n");
	for(i = 0 ; i < 5 ; i++){
		printf("%d" , a[i]);
	}
	
	
	return 0;
}
