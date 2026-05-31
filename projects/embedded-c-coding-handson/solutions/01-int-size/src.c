#include <stdio.h>
#include <stdint.h>    /* 固定幅整数型 uint32_t を使う */

/*
 * 32bit のデバイスレジスタ値を組み立てる（移植性のある書き方）。
 *   bit31   = 有効フラグ
 *   bit0..7 = チャネル番号
 */
uint32_t build_reg(uint32_t channel) {
    uint32_t reg = 0;
    reg = channel & 0xFFu;
    reg = reg | ((uint32_t)1 << 31);   /* 符号なしでシフト（未定義動作を避ける） */
    return reg;
}

int main(void) {
    uint32_t r = build_reg(5);
    printf("reg=0x%08X\n", (unsigned)r);   /* reg=0x80000005 */
    return 0;
}
