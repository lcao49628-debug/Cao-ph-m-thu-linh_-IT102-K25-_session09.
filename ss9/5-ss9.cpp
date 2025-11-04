#include <stdio.h>

int main (){
	int i , array[5];
	int max , min;
	
	printf("Nhap lan luot tung phan tu trong mang: \n");
	for(i = 0 ; i < 5 ; i++){
		printf("array[%d] = " , i);
		scanf("%d" , &array[i]);
	}
	
	max = min = array[0];   // muon tim max min luon luon gan max min voi gia tri dau trong mang de lam moc so sanh
	for(i = 0 ; i < 5 ; i++){
		if(array[i] > max)
		max = array[i];
		if(array[i] < min)
		min = array[i];
		}
	printf("Phan tu lon nhat trong mang la: %d\n" , max);
	printf("Phan tu nho nhat trong mang la: %d\n" , min);
	
	return 0;
}
