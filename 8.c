#include<stdio.h>
#include<stdbool.h>
int main(){
    int time=16;
    bool isMorning=time<12;
    bool isDay=time<18;
    if(isMorning){
        printf("good morning");
    } else if(isDay){
        printf("good day");
    } else {
        printf("good evening");
    }
    return 0;
}