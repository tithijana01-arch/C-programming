#include<stdio.h>

int main(){
  int myNumbers[4]={25,50,75,100};
  int *p = myNumbers;
  printf("%d\n",*p);
  printf("%d\n",*(p+1));
}