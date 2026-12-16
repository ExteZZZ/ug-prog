#include <stdio.h>
    int main(void) {
    int T;
    int H;
    int M;
    T = 903219;
    H = T / 3600;
    M = (T % 3600) / 60;
    T = T % 60;
    printf("%02d:%02d:%02d\n", H, M, T);
    return 0;
}