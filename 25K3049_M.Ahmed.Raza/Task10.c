#include <stdio.h>
#include <math.h>
int main(){
    double amount, rate, ratetime, total; 
    int principal, time, year, timeyear;
    printf("Enter the Principal amount, number of times interest is compunded each year, interest rate and how many years the interest will apply to:\n");
    scanf("%d %d %lf %d", &principal, &time, &rate, &year);
    ratetime = rate / time;
    timeyear = time * year;
    total = pow((1 + ratetime), timeyear);
    amount = total * principal;
    printf("Your total amount will be: %0.3lf", amount);
}