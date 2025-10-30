#include <stdio.h>

int main() {
    int n, temp, dao = 0;
    printf("Nhap vao mot so nguyen duong: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Hay nhap so nguyen duong!\n");
        return 0;
    }

    temp = n; // Luu lai gia tri ban dau de so sanh sau

    // Dao nguoc so n
    while (temp > 0) {
        int digit = temp % 10;     // Lay chu so cuoi
        dao = dao * 10 + digit;    // Them vao so dao nguoc
        temp /= 10;                // Bo chu so cuoi
    }

    // Kiem tra doi xung
    if (dao == n)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai la so doi xung.\n", n);

    return 0;
}

