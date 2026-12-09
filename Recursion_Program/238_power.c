#include<stdio.h>
double positivePower(double base,unsigned int exponent){
    if(exponent==0) return 1;
    return base*positivePower(base,exponent-1);
}
double power(double base,int exponent){
    if(exponent<0)
        return 1.0/positivePower(base,(unsigned int)(-(long long)exponent));
    return positivePower(base,(unsigned int)exponent);
}
int main(){
    double base;
    int exponent;
    printf("Enter the base and exponent: ");
    scanf("%lf%d",&base,&exponent);
    printf("Result = %g\n",power(base,exponent));
    return 0;
}
