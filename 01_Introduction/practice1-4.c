#include <stdio.h>
/*  当fahr = 0,20,...,300,分别
    打印华式温度和摄氏温度对照表 */
int main() {
    
    float start = 1.0,end = 150.0,step = 1;
    int result;

    while (start <= end) {
        result = start * 9.0 / 5.0 + 32;
        printf("%3d %6f\n",result,start);
        start += step;
    }
    
    return 0;
}