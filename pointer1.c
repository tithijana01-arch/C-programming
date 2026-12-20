#include<stdio.h>
int main(){
    int myAge=43;
    int* ptr=&myAge;
    *ptr=50;
    printf("%d\n",myAge);
    return 0;
    
}