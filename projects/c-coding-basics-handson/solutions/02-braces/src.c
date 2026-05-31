#include <stdio.h>

int main(void) {
    int temp = 30;
    int heater_on = 0;
    int alarm = 0;

    /* 本体を波括弧で囲む。1文でも囲むのが作法。 */
    if (temp < 10) {
        heater_on = 1;
        alarm = 1;
    }

    printf("heater=%d alarm=%d\n", heater_on, alarm);   /* heater=0 alarm=0 */
    return 0;
}
