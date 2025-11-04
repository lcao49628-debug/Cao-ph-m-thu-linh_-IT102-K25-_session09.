#include <stdio.h>

int main() {
    int n, i, j, isPrime;
    int a[100];    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("\nCac so nguyen to trong mang la:\n");
    for (i = 0; i < n; i++) {
        if (a[i] < 2)
            continue; 

        isPrime = 1; 

        for (j = 2; j * j <= a[i]; j++) {
            if (a[i] % j == 0) 
                isPrime = 0;
                break;
            }
        }

        if (isPrime == 1)
            printf("%d ", a[i]);

    return 0;
}
