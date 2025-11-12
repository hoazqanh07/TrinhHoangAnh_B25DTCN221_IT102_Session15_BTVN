#include <stdio.h>
int i , j;

void phanTuXuatHienNhieuNhat(int a[], int n, int *giaTri, int *soLan) {
    int maxCount = 0; 
    int value = a[0]; 

    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            value = a[i];
        }
    }

    *giaTri = value;   
    *soLan = maxCount;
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

    int giaTri, soLan;
    phanTuXuatHienNhieuNhat(a, n, &giaTri, &soLan);

    printf("Phan tu xuat hien nhieu nhat la: %d\n", giaTri);
    printf("So lan xuat hien: %d\n", soLan);

    return 0;
}

