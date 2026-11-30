#include<stdio.h>

void main(){
    int n,i,total1=0,total2=0;
    printf("enter a value of n:\n");
    scanf("%d",&n);
    int red[n],blue[n];
    printf("enter a height of red array:");
    for(i=0;i<n;i++){
        scanf("%d",&red[i]);
    }
    printf("enter a height of blue array:");
    for(i=0;i<n;i++){
        scanf("%d",&blue[i]);
    }
    for(i=0;i<n;i++){
        if(i%2==0){
            total1 = total1 + red[i];
        }else{
            total1 = total1 + blue[i];
        }
    }

    for(i=0;i<n;i++){
        if(i%2==0){
            total2 = total2 + blue[i];
        }else{
            total2 = total2 + red[i];
        }
    }
    if(total1 > total2){
        printf("Max height : %d",total1);
    }else{
        printf("Max height : %d",total2);
    }
}