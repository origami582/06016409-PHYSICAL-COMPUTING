#include <stdio.h>
int main(){
    float h,w;
    scanf("%f %f",&h,&w);
    float h_m = h / 100.0;
    float bmi = w/(h_m*h_m);
    printf("%f",bmi);
    
}