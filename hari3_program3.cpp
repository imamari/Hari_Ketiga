#include <stdio.h>

int main() {
    int n, prima = 1;
    printf("Masukkan angka: ");
    scanf("%d", &n);

    if (n <= 1) prima = 0;
    else {
        for (int i = 2; i <= n/2; i++) {
            if (n % i == 0) {
                prima = 0;
                break;
            }
        }
    }

    if (prima) printf("%d adalah bilangan prima\n", n);
    else printf("%d bukan bilangan prima\n", n);

    return 0;
}