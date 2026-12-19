#include<stdio.h>
#include<stdbool.h>

int main(){
    bool isLoggedIn=true;
    bool isAdmin=false;
    int securityLevel=3;
    if(isLoggedIn &&(isAdmin||securityLevel<=3)){
        printf("access granted\n");
    } else {
        printf("access denied\n");
    }
    return 0;
}