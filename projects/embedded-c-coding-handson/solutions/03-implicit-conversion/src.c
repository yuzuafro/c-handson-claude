#include <stdio.h>

int main(void) {
    int remaining = -1;   /* 残り個数。-1 はエラー（在庫なし）を表す */
    int requested = 5;    /* 要求された個数。型を int にそろえる */

    /* 符号付き同士の比較になり、暗黙の型変換は起きない。
       -1 >= 5 は偽なので、正しく shortage と判定される。 */
    if (remaining >= requested) {
        printf("result=enough\n");
    } else {
        printf("result=shortage\n");
    }
    return 0;
}
