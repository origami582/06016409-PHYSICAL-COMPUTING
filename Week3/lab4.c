#include <stdio.h>
int main(){
    double a,b;
    scanf("%lf,%lf",&a,&b);
    double plus = a+b;
    double minus = a-b;
    double multi = a*b;
    double div = a/b;
    printf("The sum of the given numbers : %lf\n",plus);
    printf("The difference of the given numbers : %lf\n",minus);
    printf("The product of the given numbers : %lf\n",multi);
    printf("The quotient of the given numbers : %lf\n",div);
}