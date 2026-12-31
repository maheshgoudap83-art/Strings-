#include<stdio.h>

int main() {
    char name[20];
    printf("Enter name : ");
    //%s reads complete string including spaces
    scanf("%s",name);//&name not required -- name[0].
    printf("Your name is %s ",name);
    puts(name);
    return 0;
}