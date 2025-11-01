#include <stdio.h>

int main() {
    int hang, cot;    
    int i, j;        
    
    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    int a[100][100]; 

    printf("Nhap cac phan tu cho mang");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("Nhap a[%d][%d]: ", i, j);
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

   
    printf("Cac phan tu nam tren duong bien cua ma tran la");

    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            // Ði?u ki?n ð? là ph?n t? ðý?ng biên:
            // Hàng ð?u (i == 0)
            // Hàng cu?i (i == hang - 1)
            // C?t ð?u (j == 0)
            // C?t cu?i (j == cot - 1)
            if (i == 0 || i == hang - 1 || j == 0 || j == cot - 1) {
                printf("%d ", a[i][j]);
            }
        }
    }

    return 0;
}

