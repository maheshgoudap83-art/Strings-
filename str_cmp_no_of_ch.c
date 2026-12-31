//How many characters to compare!
#include<stdio.h>
#include<string.h>
int main() {
    char s1[35]="Welcome to India";
    char s2[20]="Welcome to";
    if(strncmp(s1,s2,9)==0)
    printf("Both strings are Equal\n");
    else
    printf("Both strings are not Equal\n");
    return 0;
}