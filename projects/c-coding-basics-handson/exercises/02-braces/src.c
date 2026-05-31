#include <stdio.h>

int main(void) {
    int temp = 30;
    int heater_on = 0;
    int alarm = 0;

    /* 【作法違反】if の本体を波括弧で囲んでいない。
       2文目 alarm = 1; は if の外にあり、条件に関係なく必ず実行される。
       TODO: 波括弧 { } で2文をまとめて if の本体にする。 */
    if (temp < 10)
        heater_on = 1;
        alarm = 1;

    printf("heater=%d alarm=%d\n", heater_on, alarm);   /* 期待: heater=0 alarm=0 */
    return 0;
}
