#include <stdio.h>

void phanTuXuatHienItNhat(int arr[], int n, int *value, int *count) {
    int i, j;
    int tanSuat[n]; 
    int daDem[n];   

    for (i = 0; i < n; i++) {
        tanSuat[i] = 0;
        daDem[i] = 0;
    }

    for (i = 0; i < n; i++) {
        if (daDem[i] == 0) {
            tanSuat[i] = 1;
            for (j = i + 1; j < n; j++) {
                if (arr[j] == arr[i]) {  
                    tanSuat[i]++;
                    daDem[j] = 1; 
                }
            }
        }
    }

    int minIndex = -1;
    for (i = 0; i < n; i++) {
        if (daDem[i] == 0) { 
            if (minIndex == -1 || tanSuat[i] < tanSuat[minIndex]) {
                minIndex = i;
            }
        }
    }

    *value = arr[minIndex];   
    *count = tanSuat[minIndex];
}

int main() {
    int a[] = {1, 3, 3, 2, 4, 2, 5};
    int n = sizeof(a)/sizeof(a[0]);
    int value, count;

    phanTuXuatHienItNhat(a, n, &value, &count);
    printf("Phan tu it xuat hien nhat: %d, so lan xuat hien: %d\n", value, count);

    return 0;
}

