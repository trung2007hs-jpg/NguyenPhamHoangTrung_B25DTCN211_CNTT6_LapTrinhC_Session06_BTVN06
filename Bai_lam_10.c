#include <stdio.h>
int main() {
    int n, dao = 0, temp;
    printf("Nhap vao mot so nguyen: ");
    scanf("%d", &n);
    if (n < 0) {
        n = -n;
        printf("So ban nhap la so am, se in phan tri tuyet doi.\n");
    }
    temp = n;
    while (temp > 0) {
        dao = dao * 10 + temp % 10;
        temp /= 10;
    }
    printf("Cac chu so cua so la: ");
    while (dao > 0) {
        printf("%d ", dao % 10);
        dao /= 10;
    }
    printf("\n");
    return 0;
}

