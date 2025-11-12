#include <stdio.h>
int i , j; 
int loaiBoTrungLap(int a[], int size) {
    if (size == 0) return 0;

    int newsize = 0; 

    for (i = 0; i < size; i++) {
        int biTrung = 0;

        for (j = 0; j < newsize; j++) {
            if (a[i] == a[j]) {
                biTrung = 1;
                break;
            }
        }

        if (!biTrung) {
            a[newsize] = a[i];
            newsize++;
        }
    }

    return newsize; 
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

    int newsize = loaiBoTrungLap(a, n);

    printf("\nMang sau khi loai bo phan tu trung lap:\n");
    for (i = 0; i < newsize; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    printf("So luong phan tu con lai: %d\n", newsize);

    return 0;
}

