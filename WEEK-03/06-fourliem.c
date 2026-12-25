#include <stdio.h>
#include <stdlib.h>

int main()
{
    char x_c[20], y_c[20];
    fgets(x_c, 20, stdin);
    fgets(y_c, 20, stdin);
    int x = atoi(x_c);
    int y = atoi(y_c);

    for(int i=0; i<y;i++){
        for(int k=0; k<i; k++){
            printf(" ");
        }
        for(int j=0; j<x; j++){
            if (i == 0 || i == y-1 || j == 0 || j == x-1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
}
