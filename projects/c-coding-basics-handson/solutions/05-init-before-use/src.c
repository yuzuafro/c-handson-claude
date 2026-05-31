#include <stdio.h>

int main(void) {
    int total = 0;    /* 使う前に初期化する */

    for (int i = 1; i <= 5; i++) {
        total += i;
    }

    printf("total=%d\n", total);   /* total=15 */
    return 0;
}
