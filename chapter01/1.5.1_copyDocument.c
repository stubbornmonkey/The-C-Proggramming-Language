#include <stdio.h>
/* 借助getchar和putchar 做文件复制 */
/* 基本思想
读一个字符
while(该字符不是文件结束指示符) {
    输出刚读入的字符
    读下一个字符
}
*/
int main() {
    // 上述思想转化为c语言代码
    int c;
    c = getchar();

    while (c != EOF) {
        putchar(c);
        c = getchar();
    }

    return 0;
}