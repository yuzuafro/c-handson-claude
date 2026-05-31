#include <stdio.h>

typedef struct {
    int data[64];
    int count;
} Packet;

/* 大きな構造体は const ポインタで渡す（コピーされず効率的、書き換えないことも明示）。 */
int total(const Packet *p) {
    int s = 0;
    for (int i = 0; i < p->count; i++) {
        s += p->data[i];
    }
    return s;
}

int main(void) {
    Packet pkt = {0};
    pkt.count = 3;
    pkt.data[0] = 10;
    pkt.data[1] = 20;
    pkt.data[2] = 30;

    printf("total=%d\n", total(&pkt));   /* total=60 */
    return 0;
}
