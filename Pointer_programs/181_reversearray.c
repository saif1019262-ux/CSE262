#include<stdio.h>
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
    int *left=arr,*right=arr+n-1;
    while(left<right){
        int temp=*left;
        *left=*right;
        *right=temp;
        left++;
        right--;
    }
    printf("Reversed array: ");
    for(int i=0;i<n;i++) printf("%d ",*(arr+i));
    printf("\n");
    return 0;
}
