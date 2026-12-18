#include<stdio.h>
int main(){
    int doorcode=1337;
    if(doorcode==1337){
        printf("correct code.\nThe door is now open.");
    } else {
        printf("wrong code.\nThe door remains closed.");
    }
    return 0;
}