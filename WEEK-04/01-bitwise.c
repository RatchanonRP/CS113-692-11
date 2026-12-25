#include <stdio.h>
#include <stdlib.h>
//------------------

int main()
{
    char x_c[20];
    int size_x[4] = {};
    fgets(x_c, 20, stdin);
    int x = atoi(x_c);
    
    int y = (x >> 3)%2;
    int z = (x >> 2)%2;
    int i = (x >> 1)%2;
    int j = (x >> 0)%2;

    printf("Binary number of %d is %d%d%d%d.",x , y, z, i, j);
}