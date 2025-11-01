#include <stdio.h>

int main() {
    int a[100];   
    int n = 0;    
    int chon;   
    int i, vt, x, timthay;

    do {
        printf("\n===== MENU QUAN LY MANG =====\n");
        printf("1. Them phan tu\n");
        printf("2. Xoa phan tu\n");
        printf("3. Cap nhat phan tu\n");
        printf("4. Tim kiem phan tu\n");
        printf("5. Hien thi mang\n");
        printf("6. Thoat\n");
        printf("=============================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &chon);

        if (chon == 1) { 
            if (n >= 100) {
                printf("Mang day, khong the them!\n");
            } else {
                printf("Nhap vi tri muon them (0 -> %d): ", n);
                scanf("%d", &vt);
                if (vt < 0 || vt > n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri muon them: ");
                    scanf("%d", &x);
                    for (i = n; i > vt; i--) {
                        a[i] = a[i - 1];  
                    }
                    a[vt] = x;
                    n++;
                    printf("Da them %d vao vi tri %d.\n", x, vt);
                }
            }
        } 

        else if (chon == 2) {  
            if (n == 0) {
                printf("Mang rong, khong co gi de xoa!\n");
            } else {
                printf("Nhap vi tri muon xoa (0 -> %d): ", n - 1);
                scanf("%d", &vt);
                if (vt < 0 || vt >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (i = vt; i < n - 1; i++) {
                        a[i] = a[i + 1];   
                    }
                    n--;
                    printf("Da xoa phan tu o vi tri %d.\n", vt);
                }
            }
        } 

        else if (chon == 3) { 
            if (n == 0) {
                printf("Mang rong!\n");
            } else {
                printf("Nhap vi tri muon cap nhat (0 -> %d): ", n - 1);
                scanf("%d", &vt);
                if (vt < 0 || vt >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri moi: ");
                    scanf("%d", &x);
                    a[vt] = x;
                    printf("Da cap nhat vi tri %d thanh %d.\n", vt, x);
                }
            }
        } 

        else if (chon == 4) {  
            if (n == 0) {
                printf("Mang rong!\n");
            } else {
                printf("Nhap gia tri muon tim: ");
                scanf("%d", &x);
                timthay = 0;
                for (i = 0; i < n; i++) {
                    if (a[i] == x) {
                        printf("Tim thay %d o vi tri %d.\n", x, i);
                        timthay = 1;
                    }
                }
                if (timthay == 0) {
                    printf("Khong tim thay %d trong mang.\n", x);
                }
            }
        } 

        else if (chon == 5) { 
            if (n == 0) {
                printf("Mang rong!\n");
            } else {
                printf("Cac phan tu trong mang: ");
                for (i = 0; i < n; i++) {
                    printf("%d ", a[i]);
                }
                printf("\n");
            }
        } 

        else if (chon == 6) {
            printf("Thoat chuong trinh.\n");
        } 

        else {
            printf("Lua chon khong hop le, vui long nhap lai!\n");
        }

    } while (chon != 6);

    return 0;
}

