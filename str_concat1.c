//String Concatenation without using strcat() function
#include <stdio.h>
#include<string.h>
int main()
{
    char str1[800], str2[400];
    int i, n, j;
    printf("Enter a String-1: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Enter a String-2: ");
    fgets(str2, sizeof(str2), stdin);
    // Find the end position of str1
    for(n=0; str1[n]!='\0' && str1[n]!='\n'; n++);
    str1[n]='\0';
    // Concatenation
    for(i=n, j=0; str2[j]!='\0' && str2[j]!='\n'; i++, j++)
    {
        str1[i]=str2[j];
    }
    // Add null character at the end
    str1[i]='\0';
    printf("After Concatenation str1 is: %s\n", str1);
    return 0;
}
