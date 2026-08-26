#include <stdio.h>
// 下面程序是对输入的字符进行 计数、
/*
int main() {

    long nc;

    nc = 0;
    while (getchar() != EOF) 
        ++nc;
    printf("%ld", nc);    
    return 0;
}
*/
int main() {

    double nc;

    for (nc = 0; getchar() != EOF; ++nc)
        ;
    printf("%.0f\n",nc);

    return 0;
}