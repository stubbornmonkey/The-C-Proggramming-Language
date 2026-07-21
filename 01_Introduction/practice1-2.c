#include <stdio.h>

// 当printf函数的字符串参数包含\c 观察会出现什么情况
int main() {
    printf("hello word\c");// 输出hello wordc
    return 0;
} 