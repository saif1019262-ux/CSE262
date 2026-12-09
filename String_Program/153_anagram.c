#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdbool.h>
int main(){
    char str1[100],str2[100];
    int frequency[256]={0};
    bool anagram=true;
    puts("Enter the first string");
    fgets(str1,sizeof(str1),stdin);
    str1[strcspn(str1,"\n")]='\0';
    puts("Enter the second string");
    fgets(str2,sizeof(str2),stdin);
    str2[strcspn(str2,"\n")]='\0';
    for(int i=0;str1[i]!='\0';i++){
        unsigned char ch=(unsigned char)str1[i];
        if(!isspace(ch)) frequency[tolower(ch)]++;
    }
    for(int i=0;str2[i]!='\0';i++){
        unsigned char ch=(unsigned char)str2[i];
        if(!isspace(ch)) frequency[tolower(ch)]--;
    }
    for(int i=0;i<256;i++){
        if(frequency[i]!=0){
            anagram=false;
            break;
        }
    }
    if(anagram==true) puts("The strings are anagrams");
    else puts("The strings are not anagrams");
    return 0;
}
