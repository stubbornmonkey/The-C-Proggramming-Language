#include <stdio.h>
/* 统计各个数字、空白符(空格符、制表符、及其换行符)及其其他字符出现的次数 */
int main() {
    int c;
    int other,nwhite;
    int ndigit[10];

    for(int i = 0;i < 10;i++)
        ndigit[i] = 0;

    while ((c = getchar()) != EOF) {
        if (c >= '0' && c <= '9') {
            ++ndigit[c - '0'];
        } else if (c == ' ' || c == '\t' || c == '\n') {
            ++nwhite;
        } else {
            ++other;
        }
    }


    printf("digits =");

    for(int i = 0;i < 10;i++) {
        printf("%d ",ndigit[i]);
    }

    printf(",white space = %d, other = %d \n",nwhite,other);

    return 0;
}