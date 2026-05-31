#include <stdio.h>

#define N 5

int main(void) {
    int buf[N];
    int sum;            /* 【違反1】初期化していない（ゴミ値のまま加算される） */

    /* 【違反2】i <= N だと buf[5] にアクセスしてしまう（範囲外＝未定義動作）。
       有効な添字は 0〜N-1。 */
    for (int i = 0; i <= N; i++) {
        buf[i] = i * 2;
    }

    for (int i = 0; i < N; i++) {
        sum += buf[i];
    }

    printf("sum=%d\n", sum);   /* 期待: sum=20 （0+2+4+6+8） */
    return 0;
}
