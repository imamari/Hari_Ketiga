#include <stdio.h>

int main() {
    char huruf;
    printf("Masukkan huruf: ");
    scanf(" %c", &huruf);

    if (huruf=='a'||huruf=='i'||huruf=='u'||huruf=='e'||huruf=='o'||
        huruf=='A'||huruf=='I'||huruf=='U'||huruf=='E'||huruf=='O') {
        printf("%c adalah huruf vokal\n", huruf);
    } else {
        printf("%c adalah huruf konsonan\n", huruf);
    }
    return 0;
}