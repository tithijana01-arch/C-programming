#include<stdio.h>
#include<stdbool.h>
int main(){
    bool isLoggedin=true;
    bool isAdmin=false;
    int securityLevel=3;
    if(isLoggedin && (isAdmin || securityLevel <= 2)) {
        printf("access granted.");
    } else {
        printf("access denied.");
    }
    return 0;
}