#include <stdio.h>
int main(){
    int num1, num2, temp = 0;
    printf("Enter numbers to swap:\n");
    scanf("%d %d", &num1, &num2);
    temp = num1 ^ num2;
    num1 = temp ^ num1;
    num2 = temp ^ num2;
    printf("After swapping both numbers:\na = %d\nb = %d", num1, num2);

}