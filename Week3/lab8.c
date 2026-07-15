#include <stdio.h>
int main(){
    unsigned long long time;
    scanf("%llu",&time);
    unsigned long long day = time / 86400;
    unsigned long long hour = (time % 86400) / 3600;
    unsigned long long minute = ((time % 86400) % 3600) / 60;
    unsigned long long second = ((time % 86400) % 3600) % 60;
    printf("%llu s = %llu d %llu h %llu m %llu s",time,day,hour,minute,second);
}