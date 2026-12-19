#include<stdio.h>

int main(){
    int myNum;
    char myChar;
    printf("type a number and a charater and press enter:\n");
    scanf("%d %c, &myNum, &myChar");
    printf("your number is: %d\n",myNum);
    printf("your character is: %c\n",myChar);
    return 0;
}