#include <stdio.h>
int main(){
    int withdraw, newbalance, balance = 50000;
    do{
        printf("Enter money to withdraw: ");
        scanf("%d", &withdraw);
        if (withdraw <= balance){
            balance = balance - withdraw;
        }else{
            printf("Not enough account balance\n");
        }
        printf("Your bank balance is = %d\n", balance);
    } while (balance != 0);
}