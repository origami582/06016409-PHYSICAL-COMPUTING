#include <stdio.h>
#include <math.h>

int main() {
    double price, diameter, height;
    scanf("%lf", &price);
    scanf("%lf", &diameter);
    scanf("%lf", &height);

    double radius = diameter / 2.0;
    double volume = 3.14159265359 * pow(radius, 2) * height;
    double bath = price / volume;

    printf("Volume : %.2lfml\n", volume);
    printf("Baht/ml : %.4lf\n", bath);

}