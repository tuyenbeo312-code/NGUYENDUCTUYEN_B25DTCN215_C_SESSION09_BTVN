#include <stdio.h>
#include <math.h>
int SoNguyenTo(int n) {
	int i;
    if (n < 2)
        return 0;
    for ( i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
int main() {
    int size,i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);
    int num[size];
    for (i = 0; i < size; i++) {
        printf("Nhap num[%d]: ", i);
        scanf("%d", &num[i]);
    }
    int tong = 0;
    for ( i = 0; i < size; i++) {
        if (SoNguyenTo(num[i])) {
            tong += num[i];
        }
    }
    printf("Tong cac so nguyen to trong mang la: %d\n", tong);
    
    return 0;
}