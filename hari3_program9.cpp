#include <stdio.h>

int main() {
    int angka, biner[32], i = 0;
    printf("Masukkan angka desimal: ");
    scanf("%d", &angka);

    if (angka == 0) {
        printf("Biner: 0\n");
        return 0;
    }

    while (angka > 0) {
        biner[i] = angka % 2;
        angka /= 2;
        i++;
    }

    printf("Biner: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", biner[j]);
    }
    printf("\n");
    return 0;
}