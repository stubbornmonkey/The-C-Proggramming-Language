#include <stdio.h>
#include <windows.h>
/* 编写一个统计空格、制表符与换行符个数的程序 */
int main() {
    system("chcp 65001 > nul");
    int c,n1,n2,n3; // n1为空格的个数 n2为制表符的个数 n3为换行符的个数
    n1 = 0,n2 = 0,n3 = 0;
    while ((c = getchar()) != EOF) {
        if (c == ' ') {
            ++n1;
        } else if (c == '\t') {
            ++n2;
        } else if (c == '\n') {
            ++n3;
        }
    printf("空格的个数:%d,制表符的个数:%d,换行符的个数:%d",n1,n2,n3);
    }
    return 0;
}