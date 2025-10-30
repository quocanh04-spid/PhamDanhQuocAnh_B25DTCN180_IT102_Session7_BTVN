#include <stdio.h>

int main() {
    int n, dao = 0;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    int tam = n;
    while (tam != 0) {
        dao = dao * 10 + tam % 10;
        tam /= 10;
    }

    printf("So dao nguoc cua %d la: %d\n", n, dao);
    return 0;
}

