#include<stdio.h>
void myFunction(char name[] , int age){
    printf("Hello %s. You are %d years old.\n",name,age);
}
int main(){
    myFunction("Tithi",21);
    myFunction("Atithi",11);
    myFunction("miraal",12);
    return 0;
}