#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    printf("Enter your name: ");
    gets(str);
    strrev(str);
    printf("%s",str);
    return 0; 
}