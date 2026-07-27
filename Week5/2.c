#include <stdio.h>

int main() {
    int  a;
    scanf("%d", &a);
    do {
        printf("%d ", a);
        a--;
    } while(a>0);
}