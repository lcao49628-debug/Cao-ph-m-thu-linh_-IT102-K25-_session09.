#include <stdio.h>
#include <math.h>
int i , isPrime(int n) {
    if (n < 2) 
        return 0; 
    for (i = 2 ; i <= sqrt(n) ; i++) {
        if (n % i == 0) {
            return 0; 
        }
    }
    return 1; 
}

int main() {
    int n, i;
    int a[100];    
    int sum = 0;    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n); 
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i);
        scanf("%d", &a[i]);
    }	
    printf("\nCac so nguyen to trong mang la: ");
    for (i = 0; i < n; i++) {
        if (isPrime(a[i])) {
            printf("%d ", a[i]);
            sum += a[i];
        }
    }
    printf("\nTong cac so nguyen to = %d\n", sum);

    return 0;
}

