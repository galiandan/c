#include <stdio.h>

int main()
{
    int sorce;
    int A=0,B=0,C=0;

    while(scanf("%d",&sorce)==1)
    {
        if(sorce<0)
            break;
        if(sorce>=90&&sorce<=100)
            A++;
        if(sorce>=60&&sorce<=89)
            B++;
        if(sorce>=0&&sorce<=59)
            C++;
    }
    printf("A等级%d人\nP等级%d人\nF等级%d人",A,B,C);
}