#include <stdio.h>

#define N 5

int main(void) {
    int buf[N];
    int sum = 0;        /* 初期化する */

    /* 有効な添字は 0〜N-1。範囲を超えない。 */
    for (int i = 0; i < N; i++) {
        buf[i] = i * 2;
    }

    for (int i = 0; i < N; i++) {
        sum += buf[i];
    }

    printf("sum=%d\n", sum);   /* sum=20 */
    return 0;
}
