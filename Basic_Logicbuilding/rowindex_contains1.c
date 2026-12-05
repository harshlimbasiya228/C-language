#include<stdio.h>

void main(){
    int n=3,m=4;
    int arr[3][4] = {{0,0,1,1},{0,1,1,1},{0,0,0,1}};
    int max_count = 0,count,result,i,j;

    for(i=0;i<n;i++){
        count = 0;
        for(j=0;j<n;j++){
            if(arr[i][j]==1){
                count++;
            }
        }
        if(count > max_count){
            max_count = count;
            result=i;
        }
    }
    printf("Output :%d",result);

    
}