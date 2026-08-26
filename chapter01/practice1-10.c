#include <stdio.h>
/* 编写一个将输入复制到输出的程序 并将其中的制表符替换为\t,将回退符替换为\b 将反斜杠替换为\\。
这样就可以将制表符和回退符以可见的方式显现出来*/
int main() {

    int c;

    while ((c = getchar()) != EOF) {
        if (c == '\t') {          // 制表符
            putchar('\\');
            putchar('t');
        } else if (c == '\b') {   // 回退符（Backspace）
            putchar('\\');
            putchar('b');
        } else if (c == '\\') {   // 反斜杠
            putchar('\\');
            putchar('\\');
        } else {
            putchar(c);           // 普通字符原样输出
        }
    }

    return 0;
}