#include <stdio.h>

int main(void) {
    int total;        /* 【作法違反】初期化していない（ゴミ値が入っている） */

    for (int i = 1; i <= 5; i++) {
        total += i;   /* ゴミ値に加算されてしまう */
    }

    printf("total=%d\n", total);   /* 期待: total=15 */
    return 0;
}
