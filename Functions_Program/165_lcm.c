#include<stdio.h>
int gcd(int a,int b){
    if(a<0) a=-a;
    if(b<0) b=-b;
    while(b!=0){
        int remainder=a%b;
        a=b;
        b=remainder;
    }
    return a;
}
long long lcm(int a,int b){
    int divisor=gcd(a,b);
    if(divisor==0) return 0;
    long long result=(long long)(a/divisor)*b;
    if(result<0) result=-result;
    return result;
}
int main(){
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    printf("LCM = %lld\n",lcm(a,b));
    return 0;
}
