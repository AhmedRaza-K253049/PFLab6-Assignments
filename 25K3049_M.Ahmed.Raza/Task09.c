#include <stdio.h>
#include <math.h>

int main(){
    const double cost = 250.50;
    double person, total;
    printf("How many people are there in the group: ");
    scanf("%lf", &person);
    total = ceil(person * cost);
    printf("Minimum total cost will be: %.1lf", total);
}