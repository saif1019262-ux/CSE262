#include<stdio.h>
int isArmstrong(int n){
    int original=n,temp=n,digits=0,sum=0;
    if(n<0) return 0;
     while(temp>0){
        digits++;
        temp/=10;
    }if(n==0) digits=1;
    temp=n;
    while(temp>0){
        int digit=temp%10;
        int power=1;
        for(int i=0;i<digits;i++) power*=digit;
        sum+=power;
        temp/=10;
    }return sum==original;
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(isArmstrong(n)) puts("Armstrong number");
    else puts("Not an Armstrong number");
    return 0;
}
