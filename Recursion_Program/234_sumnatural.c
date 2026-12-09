#include<stdio.h>
long long sumNatural(int n){
    if(n==0) return 0;
    return n+sumNatural(n-1);
}
int main(){
    int n;
    printf("Enter a natural number: ");
    scanf("%d",&n);
    if(n<0) puts("Enter a non-negative number");
    else printf("Sum = %lld\n",sumNatural(n));
    return 0;
}
