//Pallindrome without using strrev()
#include<stdio.h>
#include<string.h>
int main() {
    char str[200];
    int i,n;
    printf("Enter String : ");
    fgets(str, sizeof(str), stdin);
    //gets(str);
    for(n=0;str[n]!='\0';n++)
    for(i=0;i<n/2;i++){
        if(str[i]!=str[n-1-i])
            break;
    }
    if(i>=n/2)
    printf("Palindrome string\n");
    else
    printf("String is not Palindrome\n");
    return 0;
}