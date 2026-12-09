#include<stdio.h>
int main(){
    int a,b;
    int *ptr1=&a,*ptr2=&b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    if(*ptr1<*ptr2) printf("Minimum = %d\n",*ptr1);
    else printf("Minimum = %d\n",*ptr2);
    return 0;
}
