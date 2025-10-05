#include <stdio.h>
int main(){
    int num, arrangement;
    printf("Enter amount of participants: ");
    scanf("%d", &num);
    arrangement = num;
    for (int i = (num - 1); i > 1; i--){
        arrangement = arrangement * i;
    }
    printf("Total number of arrangements: %d", arrangement);
}