#include <stdio.h>


int main() {
    double a,b,c;
    scanf("%lf %lf %lf",&a,&b,&c);
    double prices = (a*(1- (b/100))) * c;
    printf("%.2lf",prices); 

}