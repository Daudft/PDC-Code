#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 60
#define LOW 10
#define HIGH 99
int main() {
    int hA[N];
    long long hSum = 0;
    int hMax, hMin;
    double hAvg;
    srand(time(0));
    for (int i = 0; i < N; i++) {
        hA[i] = LOW + rand() % (HIGH - LOW + 1);
    }
    printf("vec hA:\n");
    for (int i = 0; i < N; i++) {
        printf("%3d ", hA[i]);
        if ((i + 1) % 10 == 0) printf("\n");
    }
    hMax = hA[0];
    hMin = hA[0];
    for (int i = 0; i < N; i++) {
        hSum += hA[i];
        if (hA[i] > hMax) hMax = hA[i];
        if (hA[i] < hMin) hMin = hA[i];
    }
    hAvg = (double)hSum / N;
    printf("\n--\n");
    printf("hSum = %lld\n", hSum);
    printf("hMax = %d\n",   hMax);
    printf("hMin = %d\n",   hMin);
    printf("hAvg = %.2f\n", hAvg);
    return 0;
}