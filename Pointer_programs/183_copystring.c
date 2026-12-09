#include<stdio.h>
#include<string.h>
int main(){
    char source[100],copy[100];
    puts("Enter a string");
    fgets(source,sizeof(source),stdin);
    source[strcspn(source,"\n")]='\0';
    char *ptr1=source,*ptr2=copy;
    while(*ptr1!='\0'){
        *ptr2=*ptr1;
        ptr1++;
        ptr2++;
    }
    *ptr2='\0';
    printf("Copied string: %s\n",copy);
    return 0;
}
