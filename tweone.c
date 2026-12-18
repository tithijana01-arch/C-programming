#include<stdio.h>
int main(){
    int x=5;
    int y=++x;
    printf("x=%d,y=%d\n",x,y);
    int a=5;
    int b=a++;
    printf("a=%d,b=%d\n",a,b);
    return 0;
}