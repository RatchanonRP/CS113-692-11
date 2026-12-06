#include<stdio.h>
int main()
{
  float preGrade = 1.75;
  int preCredit = 21;
  int credit = 18;
  float requiredGrade = 2.00;
  //-------------------------
  float total;
  total = (requiredGrade * (preCredit + credit) - (preGrade * preCredit)) / credit;
  printf("The GPA this semester should be %.2f", total);


  
  return 0;
}