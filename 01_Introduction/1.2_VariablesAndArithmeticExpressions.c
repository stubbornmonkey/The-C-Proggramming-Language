#include <stdio.h>
/* 当 fahr = 0,20,...,300, 分别
    打印华式温度和摄氏温度对照表
 */
int main() {
    // c语言的变量 必须先声明再使用 
    int fahr, celsius;
    int lower, upper, step;

    // 给变量赋值(使用变量)
    lower = 0; /* 温度的下限 */
    upper = 300; /* 温度的上限 */
    step = 20; /* 步长 */

    fahr = lower;
    while (fahr <= upper){
        // 先乘5再/9 因为int类型 5/9 = 0
        celsius = 5 * (fahr - 32) / 9;
        /*
        printf("%d\t%d\n",fahr, celsius);
        */
        // 有格式的输出
        // fahr的值占3个数字宽 celsius的值占6个字符宽
        printf("%3d %6d\n",fahr,celsius);
        fahr = fahr + step;
    }
    return 0;
}