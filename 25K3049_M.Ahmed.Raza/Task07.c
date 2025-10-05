#include <stdio.h>
int main(){
    int amount, sum, coin1 = 0, coin5 = 0, coin10 = 0, coin25 = 0;
    printf("Enter the amount of value: ");
    scanf("%d", &amount);
        while ((amount - 25) >= 0){
            amount -= 25;
            coin25 += 1;
        }
        while ((amount - 10) >= 0){
            amount -= 10;
            coin10 += 1;
        }
        while ((amount - 5) >= 0){
            amount -= 5;
            coin5 += 1;
        }
        while((amount - 1) >= 0){
            amount -= 1;
            coin1 += 1;
        }
    printf("Number of 25 cent coins used: %d\nNumber of 10 cent coins used: %d\nNumber of 5 cent coins used: %d\nNumber of 1 cent coins used: %d", coin25, coin10, coin5, coin1);
}