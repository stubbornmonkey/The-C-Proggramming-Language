#include <stdio.h>
/* 编写一个输入到输出的程序,并将其中连续的多个空格用一个空格代替 */
int main() {

    int c;

    while ((c = getchar()) != EOF) {
        if (c == ' ') {
            putchar(c);
            while (c == ' ') {
                c = getchar();
            }
        } else {
            putchar(c);
        }
    }

    return 0;
}