#include<stdio.h>
#include<string.h>
int main() {
    char str[200];
    int c[123]={0};
    printf("Enter String : ");
    fgets(str, sizeof(str), stdin);
    //gets(str);
    for(int i=0; str[i]!='\0';i++)
        c[str[i]]++;
        for(int i=0;i<26; i++)
        {
            if(c[i]!=0)
            printf("%c------> %d times\n",i,c[i]);
        }
    
    return 0;
}