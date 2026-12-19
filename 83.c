#include<stdio.h>

int main(){
    int temparature=30;
    if(temparature<0){
        printf("it's freezing!\n");
    } else if (temparature<20){
        printf("it's cool.\n");
    } else {
        printf("it's warm.\n");
    }
    return 0;
}