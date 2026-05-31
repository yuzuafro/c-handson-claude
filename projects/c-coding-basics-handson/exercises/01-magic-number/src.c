#include <stdio.h>

int main(void) {
    int price = 1000;

    /* 【作法違反】8 や 100 がマジックナンバー。意味が分からず、変更にも弱い。
       TODO: #define（または const）で名前を付けて、意味の分かる式に直す。
             出力 tax=80 は変えないこと。 */
    int tax = price * 8 / 100;

    printf("tax=%d\n", tax);   /* 期待: tax=80 */
    return 0;
}
