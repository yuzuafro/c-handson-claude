#include <stdio.h>

int main(void) {
    int          remaining = -1;   /* 残り個数。-1 はエラー（在庫なし）を表す */
    unsigned int requested = 5;    /* 要求された個数 */

    /*
     * 【作法違反】符号付き remaining と符号なし requested の比較。
     *   remaining が -1 のとき、-1 が符号なしに変換されて巨大な値になり、
     *   「残りが足りている」と誤判定してしまう。
     *
     * TODO: 型をそろえて暗黙の型変換をなくし、正しく判定できるよう直す。
     *       （result=shortage が出るのが正しい）
     */
    if (remaining >= requested) {
        printf("result=enough\n");
    } else {
        printf("result=shortage\n");
    }
    return 0;
}
