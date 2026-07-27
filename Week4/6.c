#include <stdio.h>
#include <ctype.h>

int main(){
    char a;
    scanf("%c", &a);
    
    if (islower(a)){
        printf("lowercase");
    }
    else if (isupper(a)){
        printf("uppercase");
    }
    else if (isdigit(a)){
        printf("number");
    }
    else{
        printf("error");
    }
    
    return 0;
}