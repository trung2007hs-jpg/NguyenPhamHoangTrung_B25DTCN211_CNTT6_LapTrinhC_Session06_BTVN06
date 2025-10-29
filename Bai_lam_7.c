#include <stdio.h>
int main() {
    int a, b;
    do {
        printf("Nhap so thu nhat: ");
        scanf("%d", &a);
        printf("Nhap so thu hai: ");
        scanf("%d", &b);
        if (a <= 0 || b <= 0)
            printf("Loi: Vui long nhap hai so nguyen duong.\n");
    } while (a <= 0 || b <= 0);
    do {
        if (a > b)
            a = a - b;
        else if (a < b)
            b = b - a;
    } while (a != b);
    printf("UCLN = %d\n", a);
    return 0;
}

