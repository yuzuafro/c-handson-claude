#include <stdio.h>

int main(void) {
    int status = 5;   /* 0=正常 / それ以外=異常コード */

    /* 比較は == を使う。 */
    if (status == 0) {
        printf("normal\n");
    } else {
        printf("error code=%d\n", status);
    }

    return 0;
}
