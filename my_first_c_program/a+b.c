#include <stdio.h>

int main()
{
	char s[80];
	char *p;
	p=&s;
	scanf("%s",p);
	printf("\n\n\n%s",s);
}