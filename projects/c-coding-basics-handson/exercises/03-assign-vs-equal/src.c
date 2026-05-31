#include <stdio.h>

int main(void) {
    int status = 5;   /* 0=正常 / それ以外=異常コード */

    /* 【作法違反】比較 == のつもりが代入 = になっている。
       status に 0 が代入され、条件は常に偽、しかも status の値も壊れる。
       TODO: == に直す。status が 5 のとき "error code=5" が出るのが正しい。 */
    if (status = 0) {
        printf("normal\n");
    } else {
        printf("error code=%d\n", status);
    }

    return 0;
}
