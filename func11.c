#include<stdio.h>
int calculateSum(int x,int y){
    return x+y;
}
int main(){
    int result1=calculateSum(5,3);
    int result2=calculateSum(8,4);
    int result3=calculateSum(12,11);
    printf("result1 is:%d\n",result1);
    printf("result2 is:%d\n",result2);
    printf("result3 is:%d\n",result3);
    return 0;
}