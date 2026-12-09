#include<stdio.h>
#include<string.h>
int main(){
    char copy[100];
    char str[100];
    gets(str);
    strcpy(copy,str);
    printf("%s",copy);
    return 0;

}
