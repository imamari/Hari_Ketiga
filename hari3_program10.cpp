#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char kalimat[200];
    int i, jumlah = 0, panjang;
    int dalamKata = 0;

    printf("Masukkan sebuah kalimat: ");
    fgets(kalimat, sizeof(kalimat), stdin);

    panjang = strlen(kalimat);

    for (i = 0; i < panjang; i++) {
        if (!isspace(kalimat[i]) && kalimat[i] != '\n') {
            if (dalamKata == 0) {
                jumlah++;
                dalamKata = 1;
            }
        } else {
            dalamKata = 0;
        }
    }

    printf("Jumlah kata = %d\n", jumlah);
    return 0;
}