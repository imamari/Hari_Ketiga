#include <stdio.h>
#define PI 3.14159

int main() {
    float r, t, volume;
    printf("Masukkan jari-jari: ");
    scanf("%f", &r);
    printf("Masukkan tinggi: ");
    scanf("%f", &t);

    volume = PI * r * r * t;
    printf("Volume tabung = %.2f\n", volume);
    return 0;
}