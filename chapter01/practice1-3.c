#include <stdio.h>
/*  当fahr = 0,20,...,300,分别
    打印华式温度和摄氏温度对照表 */
int main() {
    // c语言的变量 必须先声明再使用 
    // 由于我们使用的是整型的算数运算 因此得出的摄氏度不太准确 将其改为float
    float fahr, celsius;
    int lower, upper, step;

    // 给变量赋值(使用变量)
    lower = 0; /* 温度的下限 */
    upper = 300; /* 温度的上限 */
    step = 20; /* 步长 */

    fahr = lower;
    // 打印一个标题
    printf("欢迎来到温度转换程序\n");
    while (fahr <= upper){
        // 先乘5再/9 因为int类型 5/9 = 0
        // 这里用的是浮点数 所以可以先除再乘 结果不被舍位
        celsius = (5.0 / 9.0) * (fahr - 32.0);
        /*
        printf("%d\t%d\n",fahr, celsius);
        */
        // 有格式的输出
        // fahr的值占3个数字宽 celsius的值占6个字符宽
        // %3.0f 表明打印的浮点数至少占3个字符宽且不带小数点和小数部分 
        // %6.1f 表明打印的数至少占6个字符宽且后面的有1位小数
        printf("%3.0f %6.1f\n",fahr,celsius);
        fahr = fahr + step;
    }
    return 0;
}