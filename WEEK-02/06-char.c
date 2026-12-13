#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"
#include <ctype.h>
int main()
{
    char x = getchar();
    if (islower(x)){
        printf("lower case");
    }
    else if (isupper(x)){
        printf("upper case");
    }
    else if (isdigit(x)){
        printf("digit");
    }
    else{
        printf("others");
    }
}