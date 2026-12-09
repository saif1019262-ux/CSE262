#include<stdio.h>
#include<string.h>
int main(){
    char str[100],oldch,newch;
    int count=0;
    puts("Enter anything");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    printf("Enter the character to replace : ");
    scanf(" %c",&oldch);
    printf("Enter the new character : ");
    scanf(" %c",&newch);
    for(int i=0;str[i]!='\0';i++){
        if(str[i]==oldch){
            str[i]=newch;
            count++;
        }
    }
    if(count==0) printf("Character %c was not found\n",oldch);
    else printf("Updated string: %s\n",str);
    return 0;
}
