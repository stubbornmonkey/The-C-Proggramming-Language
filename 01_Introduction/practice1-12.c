#include <stdio.h>

int main() {
    int c;
    int in_word = 0;   /* 标记当前是否处于单词内部 */

    while ((c = getchar()) != EOF) {
        /* 判断是否为空白字符（空格、制表符、换行） */
        if (c == ' ' || c == '\t' || c == '\n') {
            if (in_word) {
                putchar('\n');   /* 单词结束，换行 */
                in_word = 0;
            }
        } else {
            /* 非空白字符：属于单词 */
            if (!in_word) {
                in_word = 1;     /* 进入新单词 */
            }
            putchar(c);          /* 输出当前字符 */
        }
    }

    /* 如果最后输入以单词结束，确保末尾也换行 */
    if (in_word) {
        putchar('\n');
    }

    return 0;
}