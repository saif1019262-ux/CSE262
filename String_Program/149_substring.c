#include<stdio.h>
#include<string.h>
int main(){
    char str[100],sstr[100];
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    puts("Enter substring");
    fgets(sstr,sizeof(sstr),stdin);
    sstr[strcspn(sstr,"\n")]='\0';
    if(strstr(str,sstr)!=NULL){
        puts("Substring found");
        printf("%s",strstr(str,sstr));
    }
    else puts("No substring found");
    return 0;
}