#include<stdio.h>

void main(){
    int n;
    printf("enter a n:\n");
    scanf("%d",&n);
    int a[n];
    int temp,found,count,max_count=0,i,j;
    printf("enter a elemement of array\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        temp=a[i]+1;
        count=1;
        while (1)
        {
            found=0;
            for(j=0;j<n;j++){
                if(a[j]==temp){
                    found=1;
                    break;
                }
            }
            if(found==1){
                count++;
                temp++;
            }else{
                 break;
        }    
    }
        
        if(count>max_count){
            max_count=count;
        }
    }
    printf("Output: %d\n",max_count);
}