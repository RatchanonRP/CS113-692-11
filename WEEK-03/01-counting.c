#include <stdio.h>
#include <stdlib.h>

int main(){
        char line[20];
        fgets(line, 20, stdin);
        int line_int = atoi(line);
        while (1){
                if (line_int < 0){
                    printf(" ");
                    break;
                }
                if (line_int == 0){
                        printf("0");
                        break;
                }

                printf("%d\n", line_int);
                line_int -= 1 ;
        }
    
}