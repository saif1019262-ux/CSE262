#include<stdio.h>
#include<string.h>
int main(){
    char str1[100],str2[100];
    puts("Enter the first string");
    fgets(str1,sizeof(str1),stdin);
    str1[strcspn(str1,"\n")]='\0';
    puts("Enter the second string");
    fgets(str2,sizeof(str2),stdin);
    str2[strcspn(str2,"\n")]='\0';
    char *ptr1=str1,*ptr2=str2;
    while(*ptr1!='\0' && *ptr1==*ptr2){
        ptr1++;
        ptr2++;
    }
    if(*ptr1==*ptr2) puts("Strings are equal");
    else if(*ptr1<*ptr2) puts("First string is smaller");
    else puts("Second string is smaller");
    return 0;
}
