#include<stdio.h>
double power(double base,int exponent){
    double result=1;
    int count=exponent;
    if(count<0) count=-count;
    for(int i=0;i<count;i++) result*=base;
    if(exponent<0) return 1/result;
    return result;
}
int main(){
    double base;
    int exponent;
    printf("Enter the base and exponent: ");
    scanf("%lf%d",&base,&exponent);
    printf("Result = %g\n",power(base,exponent));
    return 0;
}
