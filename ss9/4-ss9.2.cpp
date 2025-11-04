#include <stdio.h>

int main (){
	int n , i , a[100];
	float average;
	int sum = 0;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d" , &n);
	
	printf("Cac phan tu lan luot trong mang la: \n");
	for(i = 0 ; i < 5 ; i++){
		printf("a[%d] = " , i);
		scanf("%d" , &a[i]);
		sum = sum + a[i];
    }
	average = (float)sum / n; 
    printf("Gia tri trung binh la: %.2f\n", average);
		
	return 0;
}
