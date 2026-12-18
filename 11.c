#include<stdio.h>
int main(){
    int myNum=10;
    if(myNum>=0){
        printf("the value is a positive number.");
    } else if(myNum<0){
        printf("the value is a negative number.");
    } else {
        printf("the value is 0.");
    }
    return 0;
}