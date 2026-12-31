//No of characters to to be copied
#include<stdio.h>
#include<string.h>

int main() {
    char s1[50] = "Ramayana";
    char s2[50]="Googly";
    strncpy(s1,s2,4);
    printf("String s1 : %s ",s1);
    return 0;
}