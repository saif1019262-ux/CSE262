#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    puts("Enter a string");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    char *left=str,*right=str+strlen(str);
    if(right>left) right--;
    while(left<right){
        char temp=*left;
        *left=*right;
        *right=temp;
        left++;
        right--;
    }
    printf("Reversed string: %s\n",str);
    return 0;
}
