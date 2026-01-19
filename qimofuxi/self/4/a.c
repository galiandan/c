#include <stdio.h>

long factorial(int n)
{
    // 0! 和 1! 都等于 1
    if (n <= 1)
    {
        return 1;
    }
    // 递归调用
    return n * factorial(n - 1);
}


int main()
{
    int n = 5;
    long result = factorial(n);
    printf("%d! = %ld (预期: 120)\n", n, result);
    return 0;
}
