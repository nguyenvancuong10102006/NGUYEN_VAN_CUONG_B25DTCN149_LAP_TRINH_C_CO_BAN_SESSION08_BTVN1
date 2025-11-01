#include <stdio.h>

int main() {
    int hang, cot;  
    int i, j;       

    printf("Nhap so hang");
    scanf("%d", &hang);
    printf("Nhap so cot");
    scanf("%d", &cot);

    int a[100][100];  

    printf("Nhap cac phan tu cho mang");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("Nhap phan tu a[%d][%d", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("Mang vua nhap la");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("%4d", a[i][j]); 
        }
        printf("\n");
    }

    return 0;
}
