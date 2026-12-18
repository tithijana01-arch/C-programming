#include<stdio.h>
int main(){
    int day=4;
    switch(day){
        case 6:
            printf("today is saturday.");
        break;
        case 7:
            printf("today is sunday.");
        break;
        default:
            printf("looking forward to the weekend.");
    }
    return 0;
}