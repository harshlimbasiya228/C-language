#include<stdio.h>
int jump_game(int[],int);
void main(){
    int n;
    printf("enter a n:\n");
    scanf("%d",&n);
    int arr[n];
    int i;
    printf("enter a element:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int result = jump_game(arr,n);
    if(result){
        printf("Output: True");
    }else{
          printf("Output: False");
    }

}
int jump_game(int arr[],int n){
    int jump_index=0;
    int temp=0;
    int i;
    for(i=0;i<n;i++){
        if(i > jump_index){
            break;
        }
        if(i+arr[i] > jump_index){
            jump_index = i+arr[i];
        }
        if(jump_index >= n-1){
            temp=1;
            break;
        }
    }
    if(temp==1){
        return 1;
    }else{
        return 0;
    }
}