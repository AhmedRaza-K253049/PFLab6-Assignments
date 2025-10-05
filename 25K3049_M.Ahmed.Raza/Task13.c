#include <stdio.h>
int main(){
    int num, count = 0;
    printf("Enter number to check: ");
    scanf("%d", &num);
    while (num != 0){
        if ((num & 1) == 1){
            count++;
        }
        num >>= 1; 
    }
    printf("Count of 1s in the number is: %d", count);
}