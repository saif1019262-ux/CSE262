#include<stdio.h>
long long sumDigits(long long n){
    if(n<0) n=-n;
    if(n==0) return 0;
    return n%10+sumDigits(n/10);
}
int main(){
    long long n;
    printf("Enter a number: ");
    scanf("%lld",&n);
    printf("Sum of digits = %lld\n",sumDigits(n));
    return 0;
}
