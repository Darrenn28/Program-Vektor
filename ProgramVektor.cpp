#include <stdio.h>

int main() {
    int n;

    printf("Jumlah elemen vector: ");
    scanf("%d", &n);

    int A[n], B[n], hasil[n];
    int dot = 0;

    // input vector A
    printf("\nInput Vector A:\n");
    for (int i = 0; i < n; i++) {
        printf("A[%d]: ", i);
        scanf("%d", &A[i]);
    }

    // input vector B
    printf("\nInput Vector B:\n");
    for (int i = 0; i < n; i++) {
        printf("B[%d]: ", i);
        scanf("%d", &B[i]);
    }

    // penjumlahan & pengurangan
    printf("\nHasil Penjumlahan:\n");
    for (int i = 0; i < n; i++) {
        hasil[i] = A[i] + B[i];
        printf("%d ", hasil[i]);
    }

    printf("\nHasil Pengurangan:\n");
    for (int i = 0; i < n; i++) {
        hasil[i] = A[i] - B[i];
        printf("%d ", hasil[i]);
    }

    // dot product
    for (int i = 0; i < n; i++) {
        dot += A[i] * B[i];
    }

    printf("\nDot Product: %d\n", dot);

    return 0;
}