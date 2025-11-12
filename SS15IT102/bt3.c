#include <stdio.h>

int daoNguoc(int n) {
    int reverse = 0;   
    while (n > 0) {
        reverse = reverse * 10 + n % 10;
        n /= 10;
    }
    return reverse;
}

int main() {
    int num;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &num);

    printf("So dao nguoc cua %d la: %d\n", num, daoNguoc(num));

    return 0;
}
 
