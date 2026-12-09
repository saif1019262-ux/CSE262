#include<stdio.h>
int sumArray(int arr[],int n){
    int sum=0;
    for(int i=0;i<n;i++) sum+=arr[i];
    return sum;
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
    printf("Sum = %d\n",sumArray(arr,n));
    return 0;
}
