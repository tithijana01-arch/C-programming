#include<stdio.h>
#include<stdbool.h>

int main(){
    int time=16;
    if(time<12){
        printf("good morning");
    } else if(time<18){
        printf("good day");
    } else {
        printf("good evening");
    }
    return 0;
}