#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main()
{
        char stam[22] = "", money[22] = ""; 
        fgets(stam, 20, stdin);
        fgets(money, 20, stdin);

        int stamp = atoi(stam);
        int moneyy = atoi(money);

        if (stamp == 1){
                printf("You get 10 percents discount.\n");
                printf("Total amount due is %.2f Baht.\n", moneyy - (double)(moneyy * 10) /100);
                printf("And you have %d stickers left.\n", stamp - 1);

        }
        else if(stamp == 2){
                printf("You get 15 percents discount.\n");
                printf("Total amount due is %.2f Baht.\n", moneyy - (double)(moneyy * 15) /100);
                printf("And you have %d stickers left.\n", stamp % 2);        
        }
        else if(stamp >= 3 && stamp < 6){
                printf("You get 20 percents discount.\n");
                printf("Total amount due is %.2f Baht.\n", moneyy - (double)(moneyy * 20) /100);
                printf("And you have %d stickers left.\n", stamp - 3);    
        }
        else if(stamp >= 6 && stamp < 9){
                printf("You get 30 percents discount.\n");
                printf("Total amount due is %.2f Baht.\n", moneyy - (double)(moneyy * 30) /100);
                printf("And you have %d stickers left.\n", stamp - 6);  
        }
        else if(stamp >= 9){
                printf("You get 40 percents discount.\n");
                printf("Total amount due is %.2f Baht.\n", moneyy - (double)(moneyy * 40) /100);
                printf("And you have %d stickers left.\n", stamp - 9);  
        }
        else{
                printf("You get 0 percents discount.\n");
                printf("Total amount due is %.2f Baht.\n", (double)moneyy);
                printf("And you have %d stickers left.\n", stamp);  
        }            
        
}