#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"
#include <math.h>

int main()
{
    char size_str[5], pepper_str[5], cheese_str[5], mushroom_str[5];
    float extra = 0, area, cost, price;
    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(size_str, 5, stdin);
    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(pepper_str, 5, stdin);
    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(cheese_str, 5, stdin);
    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(mushroom_str, 5, stdin);

    int size = atoi(size_str);
    int pepper = atoi(pepper_str);
    int cheese = atoi(cheese_str);
    int mushroom = atoi(mushroom_str);

    if (size == 1){
        area = M_PI * 10 * 10 / 4;
        if (pepper == 1){
            extra += 0.5;
        }
        if (cheese == 1){
            extra += 0.25;
        }
        if (mushroom == 1){
            extra += 0.30;
        }
        cost = 5 + (2 * area) + (extra * area);
        price = 1.5 * cost;
        printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("Your order costs %.2f baht.\n", price);
        printf("Thank you.");
    }

    if (size == 2){
        area = M_PI * 16 * 16 / 4;
        if (pepper == 1){
            extra += 0.5;
        }
        if (cheese == 1){
            extra += 0.25;
        }
        if (mushroom == 1){
            extra += 0.30;
        }
        cost = 5 + (2 * area) + (extra * area);
        price = 1.5 * cost;
        printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("Your order costs %.2f baht.\n", price);
        printf("Thank you.");
    }

    if (size == 3){
        area = M_PI * 20 * 20 / 4;
        if (pepper == 1){
            extra += 0.5;
        }
        if (cheese == 1){
            extra += 0.25;
        }
        if (mushroom == 1){
            extra += 0.30;
        }
        cost = 5 + (2 * area) + (extra * area);
        price = 1.5 * cost;
        printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("Your order costs %.2f baht.\n", price);
        printf("Thank you.");
    }



}

