#include <stdio.h>

int tongChuSo(int n) {
    int sum = 0;
    n = n < 0 ? -n : n; 

    while (n > 0) {
        sum += n % 10; 
        n /= 10;   
    }

    return sum;
}

int main() {
    int num;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &num);

    printf("Tong cac chu so cua %d la: %d\n", num, tongChuSo(num));

    return 0;
}

