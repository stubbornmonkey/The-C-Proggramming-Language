#include <stdio.h>
/* 数据类型以及长度 */
int main()
{
    // 字符型，占用一个字节（8位） 可以存放本地字符集中的一个字符
    char c;
    // 整型 通常反映了所用机器中整数的最自然长度
    int i;
    // 单精度浮点型
    float f;
    // 双精度浮点型
    double d;
    // 此外 还可以在这些基本数据类型的前面加上一些限定符。short与long两个限定符用于限定整型
    short int si;
    long int li;
    // 上述这种声明中，关键字int可以省略。
    // short类型通常位16位，long类型通常为32位 int类型可以为16位或者32位
    // 遵循一下限制: short与int类型至少为16位 long类型至少为32位 
    // 并且short类型不得长于int类型 int类型不得长于long类型
    // 类型限定符 signed与unsigned可用于限定char类型或者任何整型 
    // unsigned类型的数总是正值或0
    // 不带限定符的char类型对象是否带符号则取决于具体机器，但可打印字符总是正值
    // float double 类型表示高精度的浮点数 
    // double float 与 long double 类型可以表示相同的长度，也可以表示两种或三种不同的长度
    
    return 0;
}