#include <stdio.h>

int main() {
    int n, i;
    int a[100];        
    int evenCount = 0 , oddCount = 0;  
       
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
  
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }

    printf("So luong so chan: %d\n", evenCount);
    printf("So luong so le: %d\n", oddCount);

    printf("Danh sach so chan: \n");
    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            printf("%d ", a[i]);
    }
    
    printf("\nDanh sach so le: ");
    for (i = 0; i < n; i++) {
        if (a[i] % 2 != 0)
            printf("%d ", a[i]);
    }

    return 0;
}
