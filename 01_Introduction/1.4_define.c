#include <stdio.h>
/* 使用#define 目的:给一些数据命名 既让他们有一些意义 也让程序后续的修改更加容易 */
/* 他们在程序中会被编译器翻译为文本（也就是代码 会执行文本本身在c语言中的意义*/
/* 名字和普通变量相同 */
/* 符号常量 */
#define LOWER 0
#define UPPER 300
#define STEP 20

int main()
{
    int fahr;

    for(fahr = LOWER; fahr <= UPPER; fahr += STEP)
        printf("%3d %6.1f\n", fahr, (5.0 / 9.0) * (fahr - 32));
    return 0;

    return 0;
}

