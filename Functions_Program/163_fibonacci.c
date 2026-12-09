#include<stdio.h>
void fibonacci(int n){
    int first=0,second=1,next;
    for(int i=1;i<=n;i++){
        printf("%d",first);
        if(i<n) printf(" ");
        next=first+second;
        first=second;
        second=next;
    }
    printf("\n");
}
int main(){
    int n;
    printf("Enter the number of terms: ");
    scanf("%d",&n);
    if(n<0) puts("Number of terms cannot be negative");
    else fibonacci(n);
    return 0;
}
