#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    puts("Enter a string");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    char *ptr=str;
    int length=0;
    while(*ptr!='\0'){
        length++;
        ptr++;
    }
    printf("String length = %d\n",length);
    return 0;
}
