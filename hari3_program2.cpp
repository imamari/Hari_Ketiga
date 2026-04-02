#include <stdio.h>

int main() {
    int a, b, c, d;
    printf("Masukkan elemen matriks 2x2:\n");
    scanf("%d %d", &a, &b);
    scanf("%d %d", &c, &d);

    int determinan = a*d - b*c;
    printf("Determinan = %d\n", determinan);
    return 0;
}