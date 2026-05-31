#include <stdio.h>

int main(void) {
    int week = 1;          /* 0=Mon, 1=Tue, 2=Wed */
    const char *name;

    /* 各 case / default を break で終わらせる。 */
    switch (week) {
    case 0:
        name = "Mon";
        break;
    case 1:
        name = "Tue";
        break;
    case 2:
        name = "Wed";
        break;
    default:
        name = "Unknown";
        break;
    }

    printf("name=%s\n", name);   /* name=Tue */
    return 0;
}
