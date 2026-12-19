#include<stdio.h>

int main(){
    int a,b;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);
    if (a>b)
        printf("maximum: %d\n",a);
    else
        printf("maximum: %d\n",b);
    return 0;
}