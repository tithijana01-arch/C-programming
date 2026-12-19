#include<stdio.h>
int main(){
    int myNum;
    char myChar;
    printf("Type a number and character and press enter:\n");
    scanf("%d %c",&myNum,&myChar);
    printf("your number is %d and character is %c",myNum,myChar);
    return 0;
}