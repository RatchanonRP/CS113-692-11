#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char m_c[20], n_c[20];
    fgets(m_c, 20, stdin);
    fgets(n_c ,20, stdin);
    long long n = atoll(m_c);
    long long m = atoll(n_c);
    long long M=m, N=n, tmp;
    while (m > 0){
        tmp = m;
        m = n % m;
        n = tmp;
    }
    if (M/tmp == 1){
        printf("= %lld", N/tmp );
    }
    else{
        printf("= %lld/%lld", N/tmp, M/tmp );
    }
