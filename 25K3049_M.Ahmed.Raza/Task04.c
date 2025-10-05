#include <stdio.h>
#include <math.h>
int main(){
    int num, originalnum, numsum = 0, remainder;
    printf("Enter number to check: ");
    scanf("%d", &num);
    originalnum = num;
    while (num != 0){
        remainder = num % 10;
        numsum += pow(remainder, 3);
        num /= 10;
    }
    if (numsum == originalnum){
        printf("This is Armstrong number");
    }else{
        printf("This is not Armstrong number");
    }
}