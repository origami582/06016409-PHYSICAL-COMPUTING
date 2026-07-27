#include <stdio.h>
#include <stdlib.h>
int main(){
    float deposit , withdraw;
    int check=0;
    scanf("%f",&deposit);
    scanf("%f",&withdraw);
    while (check < 3)
    {
        char c,cmoney[10];
        scanf(" %c %s",&c,&cmoney);
        if (c == 'E' && cmoney[0] == 'D'){
            break;
        }
        float money = atof(cmoney);
        if (c == 'D' && money <= withdraw){
            withdraw -= money;
            deposit += money;
            check = 0;
        }
        else if (c == 'W' && money <= deposit){
            deposit -= money;
            withdraw += money;
            check = 0;
        }
        else{
            ++check;
        }

    }
    printf("%.2f\n", deposit);
    printf("%.2f\n", withdraw);
    
}