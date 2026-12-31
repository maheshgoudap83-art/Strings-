//string copy without using strcpy()
#include<stdio.h>
#include<string.h>
int main() {
    char str1[200],str2[200];
    int i;
    printf("Enter the string : ");
    scanf("%s ",str1);
    for(i=0; str1[i]!='\0';i++)
        str2[i]=str1[i];
    str2[i]='\0';
    printf("String 2 = %s\n",str2);
    return 0;
}