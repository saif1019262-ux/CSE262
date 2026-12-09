#include<stdio.h>
int maximumArray(int arr[],int n){
    int max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max) max=arr[i];
    }
    return max;
}
int main(){
    int arr[100],n;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    if(n<1 || n>100){
        puts("Enter a size from 1 to 100");
        return 0;
    }
    printf("Enter %d elements: ",n);
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("Maximum element = %d\n",maximumArray(arr,n));
    return 0;
}
