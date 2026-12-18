#include<stdio.h>
int main(){
    int myNumbers[]={25,50,75,100};
    int mylength=sizeof(myNumbers)/sizeof(myNumbers[0]);
    printf("%d",mylength);
    return 0;
}