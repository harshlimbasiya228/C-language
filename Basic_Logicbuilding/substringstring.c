#include<stdio.h>
#include<string.h>

void main(){
    char str[100];
    char temp[100];
    printf("Enter a string:\n");
    scanf("%s",str);
    
    int n=strlen(str);

    strcpy(temp,str);
    strcat(temp,str);
    temp[2*n-1] = '\0';
    if(strstr(temp+1,str) != NULL){
        printf("True");
    }else{
        printf("False");
    }
    
}