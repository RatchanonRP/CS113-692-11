#include <stdio.h>
int main(void) {
    unsigned long total_price;
    int person_count;
    scanf("%u %d", &total_price, &person_count);
    double each = (double)total_price / person_count;
    printf("Bill \"Dinner\"\n");
    printf("Total = %u baht\n", total_price);
    printf("Each = %.2f baht", each); 
    return 0;
}