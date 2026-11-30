#include<stdio.h>
#include<string.h>

void main(){
    char password[100];
    printf("Enter a password\n");
    scanf("%s",password);
    int len = strlen(password);
    int i,upper=0,digit=0,spiceal=0;
    if(len>=8){
        for(i=0;i<len;i++){
            if(password[i]>='A' && password[i]<='Z'){
                upper=upper+1;
            }
            if(password[i]>='0' && password[i]<='9'){
                        
                digit=digit+1;
            }
            if(password[i]=='@'||password[i]=='%' ||password[i]=='$'||password[i]=='#'||password[i]=='*'||password[i]=='!'){
                 spiceal = spiceal+1;               
            }
        }
    }
    if(upper>=1 && digit>=1 && spiceal>=1){
        printf("Password is vaid");
    }else{
        printf("Password is not valid");
    }
}