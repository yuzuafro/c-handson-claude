#include <stdio.h>

/* 配列を含む大きな構造体（数百バイト） */
typedef struct {
    int data[64];
    int count;
} Packet;

/*
 * data[0..count-1] の合計を求める。
 *
 * 【作法違反】大きな構造体 Packet を値渡しで受け取っている。
 *   呼ぶたびに構造体まるごとがコピーされ、メモリ・時間の無駄（効率が悪い）。
 *
 * TODO: const ポインタ渡し（const Packet *p）に変更する。
 *       関数内は p->count / p->data[i]、呼び出しは total(&pkt) になる。
 *       出力 total=60 は変えないこと。
 */
int total(Packet p) {
    int s = 0;
    for (int i = 0; i < p.count; i++) {
        s += p.data[i];
    }
    return s;
}

int main(void) {
    Packet pkt = {0};
    pkt.count = 3;
    pkt.data[0] = 10;
    pkt.data[1] = 20;
    pkt.data[2] = 30;

    printf("total=%d\n", total(pkt));   /* 期待: total=60 */
    return 0;
}
