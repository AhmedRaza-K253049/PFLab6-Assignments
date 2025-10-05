#include <stdio.h>
int main(){
    int num;
    printf("Enter number to check: ");
    scanf("%d", &num);
    if ((num & 1) == 0){
        printf("This number is even");
    }else{
        printf("This number is odd");
    }
}