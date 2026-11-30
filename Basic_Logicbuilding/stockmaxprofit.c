#include<stdio.h>

void main(){
    int n,profit=0,i;
    printf("enter a value of n:\n");
    scanf("%d",&n);
    int price[n];
    printf("enter a stock price:\n");
    for(i=0;i<n;i++){
        scanf("%d",&price[i]);
    }
    for(i=0;i<n-1;i++){
        if(price[i]<price[i+1]){
            profit = profit + (price[i+1]-price[i]);
        }
    }
    printf("Max profit : %d",profit);
}