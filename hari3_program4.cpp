#include <stdio.h>

int main() {
    int n, pos = 0, neg = 0;
    printf("Masukkan jumlah elemen array: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Elemen ke-%d: ", i+1);
        scanf("%d", &arr[i]);
        if (arr[i] > 0) pos++;
        else if (arr[i] < 0) neg++;
    }

    printf("Jumlah positif: %d\n", pos);
    printf("Jumlah negatif: %d\n", neg);
    return 0;
}