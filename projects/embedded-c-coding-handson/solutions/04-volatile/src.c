#include <stdio.h>
#include <signal.h>
#include <unistd.h>

/*
 * 割り込みハンドラと main で共有するフラグには volatile を付ける。
 * volatile sig_atomic_t が定石（不可分に読み書きできる型）。
 */
volatile sig_atomic_t g_flag = 0;

void on_interrupt(int sig) {
    (void)sig;
    g_flag = 1;
}

int main(void) {
    signal(SIGALRM, on_interrupt);
    alarm(1);

    while (g_flag == 0) {
        /* フラグが立つのを待つ */
    }

    printf("flag detected, value=%d\n", (int)g_flag);
    return 0;
}
