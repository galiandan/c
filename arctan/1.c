#include <stdio.h>
#include <math.h>

// 如果编译器未定义 M_PI，则手动定义
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

int main()
{
    int a,b,n;
    printf("火箭海拔：");
    scanf("%d", &a);
    printf("无人机海拔：");
    scanf("%d", &b);
    printf("水平距离：");
    scanf("%d",&n);

    double x=(double)(a-b)/n,result_radians, result_degrees;
    if (x== 1)
    {
        printf("输入错误，请输入数字。\n");
        return 1;
    }

    // 计算反正切 (结果为弧度)
    result_radians = atan(x);
    // 将弧度转换为角度
    // 公式: 角度 = 弧度 * (180 / π)
    result_degrees = result_radians * (180.0 / M_PI);

    printf("\n计算结果:\n");
    printf("Input tan: %f\n", x);
    printf("atan(x) in Radians (弧度): %f rad\n", result_radians);
    printf("atan(x) in Degrees (角度): %f°\n", result_degrees);

    return 0;
}