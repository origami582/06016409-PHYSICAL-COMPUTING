#include <stdio.h>
int main(){
    int age,height,weight;
    int hyoung=0,hkid=0,wyoung=0,worhold=0;
    float avgage = 0, avgh = 0, avgw = 0;
    for (int i = 0  ; i<50; i++){
        scanf("%d %d %d",&age,&height,&weight);
        if (age >=20 && height>=160){
            ++hyoung;
        }
        if (age < 20 && (height <=180 || weight>=60)){
            ++hkid;
        }
        if (age >=30 && weight>=40 && weight <=80){
            ++wyoung;
        }
        if (age <40 && (weight <85 || height <= 200) ){
            ++worhold;
        }
        avgage += age;
        avgh += height;
        avgw += weight;
    }
    printf("Age >= 20 and Height >= 160: %d\n",hyoung);
    printf("Age < 20 and Height <= 180 or Weight >= 60: %d\n",hkid);
    printf("Age >= 30 and Weight >= 40 and Weight <= 80: %d\n",wyoung);
    printf("Age < 40 and Weight < 85 or Height <= 200: %d\n",worhold);
    printf("Average Age: %.0f\n", avgage / 50);
    printf("Average Height: %.2f\n", avgh / 50);
    printf("Average Weight: %.2f\n", avgw / 50);
}