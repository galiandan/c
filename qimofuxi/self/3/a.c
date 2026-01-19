
#include <stdio.h>

int findMax(int *arr, int len)
{
    int max=*(arr);
    for(int i=0;i<len;i++)
    {
        if(*(arr+i)>=max)max=*(arr+i);
    }    
    return max;
}


int main()
{
    int arr[] = {10, 20, 99, 5, 60};
    int len = 5;
    
    int max = findMax(arr, len);
    printf("数组最大值: %d (预期: 99)\n", max);
    
    return 0;
}




