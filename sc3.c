#include<stdio.h>
int main(){
    char firstName[30];
    printf("Type your full name and enter:\n");
    fgets(firstName,sizeof(firstName),stdin);
    printf("Hello %s",firstName);
    return 0;
}