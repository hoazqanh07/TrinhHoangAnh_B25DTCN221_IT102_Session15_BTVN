#include <stdio.h>
int i;
int totalArray(int a[], int n) {
    int sum = 0;
    for (i = 0; i < n; i++) {
        sum += a[i]; 
    }
    return sum;
}

int main() {
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Tong cac phan tu trong mang la: %d\n", totalArray(a, n));

    return 0;
}

