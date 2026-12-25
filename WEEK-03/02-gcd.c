#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char m_c[20], n_c[20];
    int tmp;
    fgets(m_c, 20, stdin);
    fgets(n_c ,20, stdin);
    long long m = atoll(m_c);
    long long n = atoll(n_c);
    long long M=m,N=n, lcm;
    while (m > 0){
        tmp = m;
        m = n % m;
        n = tmp;
    }
    lcm = (M * N)/tmp;
    printf("GCD: %d\n", tmp);
    printf("LCM: %lld", lcm);
}
