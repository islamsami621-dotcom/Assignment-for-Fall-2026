#include<stdio.h>
#include<string.h>
int main(){
    char ch[100],rev[100];
    gets(ch);
    strcpy(rev,strrev(ch));
    if(strcmp(ch,rev)==0)printf("palindrom");
    else printf("Not palindrom");
    return 0;
}