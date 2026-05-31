#include <stdio.h>
#include <signal.h>
#include <unistd.h>

/*
 * 「割り込み」で立つフラグ。ここでは SIGALRM をハード割り込みの代わりに使う。
 *
 * 【作法違反】割り込みハンドラと main で共有する変数に volatile が付いていない。
 *   最適化されると main がレジスタにキャッシュした古い値を見続け、待ちループから
 *   抜けられなくなる危険がある。
 *
 * TODO: g_flag に volatile を付ける（定石は volatile sig_atomic_t）。
 */
sig_atomic_t g_flag = 0;

void on_interrupt(int sig) {
    (void)sig;
    g_flag = 1;   /* 擬似割り込みでフラグを立てる */
}

int main(void) {
    signal(SIGALRM, on_interrupt);
    alarm(1);                    /* 1秒後に擬似割り込みを発生させる */

    while (g_flag == 0) {
        /* フラグが立つのを待つ */
    }

    printf("flag detected, value=%d\n", (int)g_flag);
    return 0;
}
