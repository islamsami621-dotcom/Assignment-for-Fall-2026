#include<stdio.h>
#include<string.h>
int main(){
    char st1[100];
    char st2[100];
    gets(st1);
    gets(st2);
    strcat(st1,st2);
    printf("%s",st1);
    return 0;

}