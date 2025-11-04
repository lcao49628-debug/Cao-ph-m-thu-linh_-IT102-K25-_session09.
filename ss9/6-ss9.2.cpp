#include <stdio.h>

int main() {
    int n, i, x;
    int a[100];
    int flag = 0; 

    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim x: \n");
    scanf("%d" , &x);
    
    for(i = 0 ; i < 100 ; i++){
    	if(a[i] == x){
    		printf("Gia tri %d duoc tim thay o vi tri a[%d] \n" , x , i);
    		flag = 1;
		}
	}
	if(!flag){
		printf("Khong tim thay gia tri %d trong mang!" , x);
	}
   

    return 0;
}

