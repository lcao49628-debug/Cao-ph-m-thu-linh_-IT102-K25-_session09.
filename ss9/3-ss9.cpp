#include <stdio.h>

int main() {
    int i , a[5];          
    int coSoChan = 0;  

  
    printf("Nhap 5 so nguyen:\n");
    for (i = 0; i < 5; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }   
    printf("Cac phan tu la so chan trong mang: ");
    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) {     
            printf("%d ", a[i]);
            coSoChan = 1;       
        }
    }

    if (coSoChan == 0) {
        printf("Mang khong chua so chan.");
    }

    return 0;
}
