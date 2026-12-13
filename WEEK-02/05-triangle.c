#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char x[20], y[20], z[20];
    fgets(x, 18, stdin);
    fgets(y, 18, stdin);
    fgets(z, 18, stdin);
    int ix = atoi(x);
    int iy = atoi(y);
    int iz = atoi(z);

    if ((ix + iy <= iz || ix + iz <= iy || iz + iy <= ix)||(ix <= 0 || iy <= 0 || iz <= 0)){
        printf("invalid");
    }
    else if (ix == iy && iy == iz && iz == ix){
        printf("equilateral");
    }
    else if ((ix == iy && ix != iz)||(ix == iz && ix != iy)||(iz == iy && iz != ix)){
        printf("isosceles");
    }
    else if (ix != iy && ix != iz && iy != iz){
        printf("scalene");
    }

}