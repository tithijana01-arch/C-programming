#include<stdio.h>
int main(){
    int number = 4;
    int i;
    for(i=1;i<=20;i++){
        printf("%d * %d = %d\n",number , i, number*i);
    }
    return 0;

}