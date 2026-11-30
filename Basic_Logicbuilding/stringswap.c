#include<stdio.h>
#include<string.h>
void main(){
    int len,i=0;
    char str[100];
    printf("enter a string:\n");
    scanf("%s",str);
    char ch;
    len = strlen(str);
    int j = len-1;
    while (i<j)
    {
        if(!((str[i]>='a' && str[i]<='z')||(str[i]>='A' && str[i]<='Z'))){
            i++;
        }else if(!((str[j]>='a' && str[j]<='z')||(str[j]>='A' && str[j]<='Z'))){
            j--;
        }else{
            ch = str[i];
            str[i] = str[j];
            str[j] = ch;
            j--;
            i++;
        }
    }
    printf("Output: %s\n",str);
}