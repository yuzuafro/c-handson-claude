#include <stdio.h>

#define TAX_RATE_PERCENT 8     /* 消費税率 [%] */
#define PERCENT_BASE     100

int main(void) {
    int price = 1000;

    int tax = price * TAX_RATE_PERCENT / PERCENT_BASE;

    printf("tax=%d\n", tax);   /* tax=80 */
    return 0;
}
