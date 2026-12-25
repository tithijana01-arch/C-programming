#include<stdio.h>
void myFunction(char name[]){
    printf("Hello %s\n",name);
}
int main(){
    myFunction("Tithi");
    myFunction("Atithi");
    myFunction("Pralop");
    return 0;
}