#include <stdio.h>
#include <math.h>
int main(){
    float h, l;
    double radian;
    printf("Enter height and radian of elevation:\n");
    scanf("%f %lf", &h, &radian);
    l = h / (tan(radian));
    printf("Length of the elevation is: %0.3lf", l);
}