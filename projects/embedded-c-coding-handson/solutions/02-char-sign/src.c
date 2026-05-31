#include <stdio.h>

/*
 * 受信した1バイトのデータの最上位ビットが立っているか（0x80 以上か）を判定する。
 * 数値データには符号を明示した unsigned char を使う（移植性のある書き方）。
 */
int is_high(unsigned char data) {
    if (data >= 0x80u) {
        return 1;
    }
    return 0;
}

int main(void) {
    unsigned char d = 0xC0u;
    printf("is_high=%d\n", is_high(d));   /* is_high=1 */
    return 0;
}
