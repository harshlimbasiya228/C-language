#include<stdio.h>
#include<string.h>
void main(){
    int n=4,i,j,flag;
    char str[4][10] = {"flower","flow","fly","flight"};
    char ans[10];

    int len = strlen(str[0]);
    for(i=0;i<len;i++){
        flag=1;
        for(j=0;j<n;j++){
            if(str[j][i]=='\0' || str[0][i]!=str[j][i]){
                flag=0;
                break;
            }
        }
        if(flag==0){
            break;
        }
        ans[i] = str[0][i];
    }
    ans[i]='\0';
    printf("%s",ans);
}