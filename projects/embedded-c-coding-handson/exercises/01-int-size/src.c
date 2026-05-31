#include <stdio.h>

/*
 * 32bit のデバイスレジスタ値を組み立てる。
 *   bit31      = 有効フラグ
 *   bit0..7    = チャネル番号
 *
 * 【作法違反】「int / unsigned は 32bit ある」と仮定している。
 *   int が 16bit の処理系ではこのコードは壊れる（移植性が低い）。
 *   また (1 << 31) は符号付き int の符号ビットを侵すため未定義動作。
 *
 * TODO: <stdint.h> の uint32_t を使って、ビット幅に依存しない形に直す。
 *       出力 reg=0x80000005 は変えないこと。
 */
unsigned build_reg(unsigned channel) {
    unsigned reg = 0;
    reg = channel & 0xFF;
    reg = reg | (1 << 31);   /* 有効ビット(bit31)を立てる */
    return reg;
}

int main(void) {
    unsigned r = build_reg(5);
    printf("reg=0x%08X\n", r);   /* 期待: reg=0x80000005 */
    return 0;
}
