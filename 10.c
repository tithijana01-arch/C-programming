#include<stdio.h>
int main(){
    int doorCode=1337;
    if(doorCode==1337){
        printf("correct code.\n The door is now open."); 
    } else  {
        printf("wrong code.\n The door remains closed.");
    }
    return 0;
}