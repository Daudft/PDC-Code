#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 60
#define LOW 10
#define HIGH 99
int main() {
    int hA[N], hB[N];
    long long hProd = 0;
    srand(time(0));
    for (int i = 0; i < N; i++) {
        hA[i] = LOW + rand() % (HIGH - LOW + 1);
        hB[i] = LOW + rand() % (HIGH - LOW + 1);
    }
    for (int i = 0; i < N; i++) {
     hProd += (long long)hA[i] * hB[i];
    }
    printf("i\thA\thB\thA*hB\n");
    for (int i = 0; i < N; i++) {
        printf("%d\t%d\t%d\t%d\n", i, hA[i], hB[i], hA[i] * hB[i]);
    }
    printf("--\n");
    printf("dot product (hProd) = %lld\n", hProd);

    return 0;
}