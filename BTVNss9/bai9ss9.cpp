#include <stdio.h>
int main() {
    int num[9] = {3, 5, 23, 6, 6, 3, 23, 8, 3};
    int maxCount = 0;
    int XuatHien;
    int i,j;
    for ( i = 0; i < 9; i++) {
        int count = 0;
        for ( j = 0; j < 9; j++) {
            if (num[i] == num[j])
                count++;
        }
        if (count > maxCount) {
            maxCount = count;
            XuatHien = num[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat la: %d ",XuatHien);
    return 0;
}