#include<stdio.h>
int main(){
    int number;
    int *ptr=&number;
    printf("Enter a number: ");
    scanf("%d",&number);
    printf("Value accessed using pointer = %d\n",*ptr);
    return 0;
}
