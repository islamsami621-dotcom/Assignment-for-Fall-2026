#include<stdio.h>
#include<string.h>
int main(){
    char st1[]="AB";
    char st2[]="AB";
    int a=strcmp(st1,st2);
    if(a==0)printf("Strings are equal. ");
    else printf("Strings are not equal. ");
    return 0;
}