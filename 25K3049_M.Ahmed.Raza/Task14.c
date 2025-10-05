#include <stdio.h>
int main(){
    int num, multi2, multi4, multi8;
    printf("Enter number to multiply: ");
    scanf("%d", &num);
    multi2 = num << 1;
    multi4 = multi2 << 1;
    multi8 = multi4 << 1;
    printf("Number multiplied by 2 gives: %d\nNumber multiplied by 4 gives: %d\nNumber multiplied by 8 gives: %d", multi2, multi4, multi8);
}