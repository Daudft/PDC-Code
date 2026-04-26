#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 60
#define LOW 10
#define HIGH 99

int main() {
    int hA[N], hB[N];
    int hC_add[N], hC_sub[N], hC_mul[N];
    srand(time(0));
    for (int i = 0; i < N; i++) {
        hA[i] = LOW + rand() % (HIGH - LOW + 1);
        hB[i] = LOW + rand() % (HIGH - LOW + 1);
    }
    for (int i = 0; i < N; i++) {
        hC_add[i] = hA[i] + hB[i];
        hC_sub[i] = hA[i] - hB[i];
        hC_mul[i] = hA[i] * hB[i];
    }
    printf("i\thA\thB\thC_add\thC_sub\thC_mul\n");
    for (int i = 0; i < N; i++) {
    printf("%d\t%d\t%d\t%d\t%d\t%d\n",
     i, hA[i], hB[i], hC_add[i], hC_sub[i], hC_mul[i]);
    }
    return 0;
}