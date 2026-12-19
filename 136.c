#include<stdio.h>

int main(){
    char carname[]="Volvo";
    int length=sizeof(carname)/sizeof(carname[0]);
    int i;
    for(i=0;i<length;++i){
        printf("%c\n",carname[i]);
    }
    return 0;
}