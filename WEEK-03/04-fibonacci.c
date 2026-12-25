#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int fibo(int n)
{
    
    int f_n = (pow(1+sqrt(5),n) - pow(1-sqrt(5),n))/ (pow(2,n)*sqrt(5));
    return f_n;

}
int main()
{
    char input_n[5];
    fgets(input_n, 5, stdin);
    int n, i;
    n = atoi(input_n);
    for (i ;i<=n; i++){
        int f_n = fibo(i);
        printf("F(%d) = %d\n",i , f_n);
    }


    return 0;
}