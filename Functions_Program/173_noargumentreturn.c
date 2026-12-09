#include<stdio.h>
int getSum(){
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    return a+b;
}
int main(){
    printf("Sum = %d\n",getSum());
    return 0;
}
