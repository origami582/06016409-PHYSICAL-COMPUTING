#include <stdio.h>

int main() {
	float a,b,c,d;
	scanf("%f %f %f %f",&a,&b,&c,&d);
	float total = a+b+c+d;
	float avg = total / 4;
	printf("Summation is %.2f\n",total);
	printf("Average is %.3f",avg);


}