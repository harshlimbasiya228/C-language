// floyds cycle detection
// o(n) time complexity without using sort algotithem 
#include<stdio.h>

void main(){
    int n,i;
    printf("enter a n:\n");
    scanf("%d",&n);
    int num[n];
    printf("enter a element\n");
    for(i=0;i<n;i++){
        scanf("%d",&num[i]);
    }
    int slow=0;
    int fast=0;
    //find make cycle
    do{
        slow = num[slow];
        fast = num[num[fast]];
    }while(slow!=fast);
    // find dublicate

    slow = 0;
    while (slow!=fast)
    {
        slow = num[slow];
        fast = num[fast];
    }
    printf("total dublicate number is: %d",slow);
}