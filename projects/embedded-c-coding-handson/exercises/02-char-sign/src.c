#include <stdio.h>

/*
 * 受信した1バイトのデータの最上位ビットが立っているか（0x80 以上か）を判定する。
 *
 * 【作法違反】数値データに、符号が処理系依存の plain char を使っている。
 *   char が signed の処理系では 0x80..0xFF が負の値になり、判定が常に偽になる。
 *
 * TODO: 符号を明示した型（unsigned char）を使って、正しく判定できるよう直す。
 */
int is_high(char data) {
    if (data >= 0x80) {
        return 1;
    }
    return 0;
}

int main(void) {
    char d = (char)0xC0;
    printf("is_high=%d\n", is_high(d));   /* 期待: is_high=1 */
    return 0;
}
