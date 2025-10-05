#include <stdio.h>

int main (){
    int num, remainder = 0;
    printf("Enter number to reverse: ");
    scanf("%d", &num);
    while (num != 0){
        remainder = num % 10;
        num /= 10;
        printf("%d", remainder);
    }
}