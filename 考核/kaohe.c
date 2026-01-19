#include <stdio.h>

int main()
{
        char hexString[20];
        int decimal = 255;
        sprintf(hexString, "%X", decimal);
        unsigned int P20;
        sscanf(hexString, "%X", &P20);
        printf("%X", P20);

        return 0;
}

