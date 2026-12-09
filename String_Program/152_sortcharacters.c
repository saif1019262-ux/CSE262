#include<stdio.h>
#include<string.h>
int main(){
    char str[100],temp;
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    int len=strlen(str);
    for(int i=0;i<len-1;i++){
        for(int j=i+1;j<len;j++){
            if(str[j]<str[i]){
                temp=str[j];
                str[j]=str[i];
                str[i]=temp;
            }
        }
    }
    printf("String after sorting characters: %s\n",str);
    return 0;
}
