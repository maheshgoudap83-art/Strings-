#include<stdio.h>
#include<string.h>
int main()
{
    char s1[500],s2[500];
    int c1[123]={0};
    int c2[123]={0};
    printf("Enter String 1 : ");
    puts(s1);
    printf("Enter String 2 : ");
    gets(s2);
    for(int i=0; s1[i]!='\0'; i++){
        c1[s1[i]]++;
        for(int i=0; s2[i]!='\0'; i++)
        c2[s2[i]]++;
        for(int i=0; i<123;i++){
            if(c1[i]!=0 && c2[i]!=0)
            printf("%c ",i);
        }
    }
    return 0;
}
