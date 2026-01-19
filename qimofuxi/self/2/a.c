#include <stdio.h>

int countDigits(char *str)
{
    int count = 0;
    while (*str != '\0')
    {
        // 判断字符是否在 '0' 到 '9' 之间
        if (*str >= '0' && *str <= '9')
        {
            count++;
        }
        str++; // 指针后移
    }
    return count;
}

int main()
{
    char str[] = "C-Lang 2025 Final Exam!";
    int count = countDigits(str);
    printf("字符串: %s\n", str);
    printf("数字个数: %d\n", count);
    return 0;
}
