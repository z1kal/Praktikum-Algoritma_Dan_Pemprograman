#include <stdio.h>

int B[12] = {4, 7, 8, 10, 14, 21,
             22, 36, 62, 77, 81, 91};

int cari, idx, low, high, mid;

void main() {
    // User memasukkan data yang ingin dicari
    printf("Data yang ingin dicari: ");
    scanf("%d", &cari);

    // Program melakukan binary search
    low = 0;
    high = 12 - 1; // 12 karena ukuran array adalah 12

    idx = -1;

    while ((low <= high) && (idx == -1)) {
        mid = (low + high) / 2;

        if (B[mid] == cari) {
            idx = mid;
        } else if (B[mid] < cari) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (idx != -1) {
        printf("Data ditemukan pada indeks: %d", idx);
    } else {
        printf("Data tidak ditemukan");
    }
}