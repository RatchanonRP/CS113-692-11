#include <stdio.h>
int main()
{
  int amount = 98;
  //-------------------
  int fif ,twen ,five, one;
  fif = amount / 50;
  twen = amount % 50 /20;
  five = amount % 50 % 20 / 5;
  one = amount % 50 % 20 % 5;
  printf("1: %d\n", one);
  printf("5: %d\n",five);
  printf("20: %d\n",twen);
  printf("50: %d\n",fif);
  




  return 0;
}