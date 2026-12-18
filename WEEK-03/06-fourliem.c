#include <stdio.h>
#include <stdlib.h>

int main()
{
        char x_c[20], y_c[20];
        fgets(x_c, 20, stdin);
        fgets(y_c, 20, stdin);
        int x = atoi(x_c);
        int y = atoi(y_c);
        for(int i=0; i < x; i++){
                printf("*");
        }
        
}