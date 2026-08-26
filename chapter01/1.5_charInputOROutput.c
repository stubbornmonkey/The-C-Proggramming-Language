#include <stdio.h>
/* 字符输入/输出 */
int main() {
    /* 输入一个字符 getchar()会从文本流中读入下一个输入字符，并将其作为结果值返回 一般从键盘输入*/
    char c;
    /* c为输入的下一个字符 */
    c = getchar();
    //printf("%c",c);
    /* 打印一个字符 putchar() 将一个字符打印在显示屏上 */
    putchar(c);
    return 0;
}