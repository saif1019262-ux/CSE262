#include<stdio.h>
 int fac(int n){
  int fact=1;
    for(int i=1;i<=n;i++) fact*=i;
    return fact;
}
int main(){
    int n;
    printf("Enter a non-negative number: ");
    scanf("%d",&n);
    if(n<0) puts("Factorial is not defined for negative numbers");
    else printf("Factorial = %llu\n",fac(n));
    return 0;
}
