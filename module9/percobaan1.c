#include <stdio.h>

int A[7] = {4, 21, 36, 14, 62, 92, 6};
int cari, indeks, jumlahData;

void main() {
    printf("Data yang ingin dicari: ");
    scanf("%d", &cari);

    indeks = 0;
    jumlahData = 7;

    while ((indeks < jumlahData) && (A[indeks] != cari)) {
        indeks++;
    }

    if (indeks < jumlahData) {
        printf("\nData ditemukan pada index ke: %d", indeks);
    } else {
        printf("\nData tidak ditemukan");
    }
}