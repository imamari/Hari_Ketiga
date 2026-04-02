#include <stdio.h>

int main() {
    int x, y, hasil = 1;
    printf("Masukkan basis (x): ");
    scanf("%d", &x);
    printf("Masukkan pangkat (y): ");
    scanf("%d", &y);

    for (int i = 0; i < y; i++) {
        hasil *= x;
    }

    printf("%d^%d = %d\n", x, y, hasil);
    return 0;
}