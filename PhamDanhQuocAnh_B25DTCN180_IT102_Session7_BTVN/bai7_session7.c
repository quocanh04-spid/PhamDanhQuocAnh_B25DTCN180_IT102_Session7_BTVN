#include <stdio.h>
#include <math.h>

// Ham kiem tra so nguyen to
int laSoNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int a, b;
    printf("Nhap vao hai so nguyen a va b: ");
    scanf("%d%d", &a, &b);

    // Doi cho neu a > b
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);
    int found = 0;

    for (int i = a; i <= b; i++) {
        if (laSoNguyenTo(i)) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found)
        printf("Khong co so nguyen to nao trong khoang nay.");

    printf("\n");
    return 0;
}

