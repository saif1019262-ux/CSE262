#include<stdio.h>
int main(){
    int number=50;
    int *ptr=&number;
    int **ptrptr=&ptr;
    printf("Value of number = %d\n",number);
    printf("Value using pointer = %d\n",*ptr);
    printf("Value using pointer to pointer = %d\n",**ptrptr);
    return 0;
}
