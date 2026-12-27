#include<stdio.h>
int myFunction(int x, int y){
    return x + y;
}
int main(){
    printf("result is: %d",myFunction(5,3));
    return 0;
}