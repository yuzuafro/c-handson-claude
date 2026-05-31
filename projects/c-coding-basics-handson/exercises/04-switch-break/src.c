#include <stdio.h>

int main(void) {
    int week = 1;          /* 0=Mon, 1=Tue, 2=Wed */
    const char *name;

    /* 【作法違反】各 case が break で終わっていないため、
       次の case へ流れ込み（フォールスルー）、最後に Unknown で上書きされる。
       TODO: 各 case / default を break; で終わらせる。
             week=1 のとき name=Tue になるのが正しい。 */
    switch (week) {
    case 0:
        name = "Mon";
    case 1:
        name = "Tue";
    case 2:
        name = "Wed";
    default:
        name = "Unknown";
    }

    printf("name=%s\n", name);   /* 期待: name=Tue */
    return 0;
}
