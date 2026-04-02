#include <stdio.h>

int main() {
    int detik, jam, menit, sisa;
    printf("Masukkan jumlah detik: ");
    scanf("%d", &detik);

    jam = detik / 3600;
    sisa = detik % 3600;
    menit = sisa / 60;
    sisa = sisa % 60;

    printf("%d detik = %d jam %d menit %d detik\n", detik, jam, menit, sisa);
    return 0;
}