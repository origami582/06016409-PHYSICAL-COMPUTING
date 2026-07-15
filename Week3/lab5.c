#include <stdio.h>
int main() {
    double w,l;
    scanf("%lf %lf",&w,&l);
    double area = 2*(w+l);
    printf("Perimeter of rectangle = %.4lf units",area);
}