#include <stdio.h>
int main(){
    int num, total = 0;
    do {
        printf("Enter number: ");
        scanf("%d", &num);
        total = total + num;
    } while (num != 0);
    printf("Total is %d", total);
}