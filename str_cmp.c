#include<stdio.h>
#include<string.h>
int main() {
    char s1[20]="India";
    char s2[20]="India";
    int i;
    if(strcmp(s1, s2)==0)
        printf("Both strings are Equal");
        else
        printf("Both strings are not equal");
        i=strcmp(s1,s2);
        printf("\n%d",i);
    return 0;
}