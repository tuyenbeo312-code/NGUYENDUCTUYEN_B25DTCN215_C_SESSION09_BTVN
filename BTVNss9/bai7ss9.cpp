#include <stdio.h>
int main (){
	 int size,i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);
    int num[size];
    for( i = 0; i < size; i++) {
        printf("Nhap num[%d] : ", i );
        scanf("%d", &num[i]);
    }
    int  j = size - 1;
    i = 0;
    while(i < j) {
        int temp = num[i];
        num[i] = num[j];
        num[j] = temp;
        i++;
        j--;
    }
    
    printf("Mang sau khi dao nguoc la:\n");
    for(i = 0; i < size; i++) {
        printf("%d\t ", num[i]);
    }
    return 0;
}