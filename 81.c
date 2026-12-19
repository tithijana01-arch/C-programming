#include<stdio.h>
#include<stdbool.h>

int main(){
    int age=20;
    bool isCitizen=true;
    if(age>=18){
        printf("old enough to vote\n");
        if(isCitizen){
            printf("and you are a citizen so you can vote!\n"); 
        } else {
            printf("but you must be a citizen to vote.\n");
        }
    } else {
        printf("not old enough to vote.\n");
    }
    return 0;
}