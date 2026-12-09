#include<stdio.h>
void showSum(){
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    printf("Sum = %d\n",a+b);
}
int main(){
    showSum();
    return 0;
}
