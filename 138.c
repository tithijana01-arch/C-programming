#include<stdio.h>

int main(){
    char greetings[]={'h','e','l','l','o',' ','w','o','r','l','d','!','\0'};
    char greetings2[]="hello world!";
    printf("%zu\n",sizeof(greetings));
    printf("%zu\n",sizeof(greetings2));
    return 0;
}