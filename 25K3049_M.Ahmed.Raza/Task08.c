#include <stdio.h>
#include <math.h>

int main(){
    double magnitude = 0;
    double intensity = 0;
    double standard = 0;
    printf("Enter the intensity and standard reference value:\n");
    scanf("%lf %lf", &intensity, &standard);
    magnitude = log10(intensity / standard);
    printf("%0.6lf", magnitude);
}