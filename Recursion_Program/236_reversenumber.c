#include<stdio.h>
long long reverseHelper(long long n,long long reversed){
    if(n==0) return reversed;
    return reverseHelper(n/10,reversed*10+n%10);
}
long long reverseNumber(long long n){
    if(n<0) return -reverseHelper(-n,0);
    return reverseHelper(n,0);
}
int main(){
    long long n;
    printf("Enter a number: ");
    scanf("%lld",&n);
    printf("Reversed number = %lld\n",reverseNumber(n));
    return 0;
}
