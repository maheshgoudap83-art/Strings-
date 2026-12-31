//String Copy
#include<stdio.h>
#include<string.h>
int main() {
    char str1[50]="PhysicsWallah";
    char str2[50]="Unacademy";
    strcpy(str1,str2);
    printf("String-2 is copied to string-1 : %s\n",str1);
    puts(str2);
    return 0;
}