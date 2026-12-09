#include<stdio.h>
int main(){
    int a,b;
    int *ptr1=&a,*ptr2=&b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    if(*ptr1>*ptr2) printf("Maximum = %d\n",*ptr1);
    else printf("Maximum = %d\n",*ptr2);
    return 0;
}
