#include <stdio.h>

int main() {
    float celsius, fahrenheit;
    int lower = 0;      // 温度表下限
    int upper = 100;    // 温度表上限
    int step = 10;      // 步长

    // 打印表头
    printf("摄氏温度与华氏温度转换表\n");
    printf("摄氏度\t华氏度\n");
    printf("-----------------\n");

    celsius = lower;
    while (celsius <= upper) {
        fahrenheit = celsius * 9.0 / 5.0 + 32.0;
        printf("%.0f\t%.1f\n", celsius, fahrenheit);
        celsius += step;
    }

    return 0;
}