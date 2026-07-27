#include <stdio.h>

int main(){
    double price, discount;
    int num;
    scanf("%lf", &price);
    scanf("%lf", &discount);
    scanf("%d", &num);
    
    double total_1 = (price - (price * (discount / 100.0))) * num;
    
    int free_items = num / 3;
    int paid_items = num - free_items;
    double total_2 = paid_items * price;
    
    if (total_1 <= total_2) {
        printf("Discount %.0f%%\n", discount);
        printf("%.2f\n", total_1);
    } else {
        printf("Buy 2 Get 1\n");
        printf("%.2f\n", total_2);
    }
    
    return 0;
}