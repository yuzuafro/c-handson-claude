#include <stdio.h>

int main(void) {
    double a = 0.1 + 0.2;
    double b = 0.3;

    /* 【作法違反】浮動小数点を == で比較している。
       0.1+0.2 は 0.3 と完全一致しないため、DIFFERENT になってしまう。
       TODO: 許容誤差（例: 1e-9）を使った比較に直し、EQUAL が出るようにする。 */
    if (a == b) {
        printf("EQUAL\n");
    } else {
        printf("DIFFERENT\n");
    }

    return 0;
}
