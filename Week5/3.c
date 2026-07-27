#include <stdio.h>

int main() {
    int  a,b;
    scanf("%d %d", &a,&b);
    if (a>b){
        do {
            printf("%d ", a);
            a--;
        } while(a>=b);
    } else {
        do {
            printf("%d ", a);
            a++;
        } while(a<=b);
    }
}