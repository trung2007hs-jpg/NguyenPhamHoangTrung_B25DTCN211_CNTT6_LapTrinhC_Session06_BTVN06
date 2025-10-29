#include <stdio.h>
int main() {
    int a, b, c;
    int choice;
    int daNhap = 0;
    int running = 1;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Nhap so thu ba: ");
                scanf("%d", &c);
                daNhap = 1;
                break;
            case 2:
                if (daNhap)
                    printf("Tong 3 so = %d\n", a + b + c);
                else
                    printf("Vui long nhap 3 so truoc!\n");
                break;
            case 3:
                if (daNhap)
                    printf("Trung binh cong = %.2f\n", (a + b + c) / 3.0);
                else
                    printf("Vui long nhap 3 so truoc!\n");
                break;
            case 4:
                if (daNhap) {
                    int min = a;
                    if (b < min) min = b;
                    if (c < min) min = c;
                    printf("So nho nhat = %d\n", min);
                } else
                    printf("Vui long nhap 3 so truoc!\n");
                break;
            case 5:
                if (daNhap) {
                    int max = a;
                    if (b > max) max = b;
                    if (c > max) max = c;
                    printf("So lon nhat = %d\n", max);
                } else
                    printf("Vui long nhap 3 so truoc!\n");
                break;
            case 6:
                printf("Chuong trinh ket thuc.\n");
                running = 0;
                break;
            default:
                printf("Lua chon khong hop le. Vui long nhap lai.\n");
        }
    } while (running);
    return 0;
}

