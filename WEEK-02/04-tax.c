#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char salary[20];
    float total = 0;
    fgets(salary, 18, stdin);
    double isalary = atof(salary);
    
    if (isalary < 0){
        printf("Error: Salary must be greater or equal to 0");
    }
    else if (isalary <= 300000){
        total = isalary * 5 / 100;
        printf("%.2f", total);
    }
    else if (isalary > 300000){
        total = (isalary - 300000) * 10 / 100 + 15000;
        printf("%.2f", total);
    }
}