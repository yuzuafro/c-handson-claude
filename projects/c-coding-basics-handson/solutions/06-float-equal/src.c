#include <stdio.h>

#define EPS 1e-9   /* 許容誤差 */

int main(void) {
    double a = 0.1 + 0.2;
    double b = 0.3;

    /* 差の絶対値が十分小さければ「等しい」とみなす。 */
    double diff = a - b;
    if (diff < 0) {
        diff = -diff;
    }

    if (diff < EPS) {
        printf("EQUAL\n");
    } else {
        printf("DIFFERENT\n");
    }

    return 0;
}
