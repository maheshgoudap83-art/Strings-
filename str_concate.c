#include<stdio.h>
#include<string.h>
int main() {
    char s1[10]="Hello ";
    char s2[10]="World";
    strncat(s1,s2,3);
    //strcat(s1,s2);
    printf("After Concatination: %s ",s1);
    return 0;
}