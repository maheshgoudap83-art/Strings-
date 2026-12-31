//String length with out using strlen()
#include<stdio.h>
#include<string.h>
int main() {
    char str[200];
    int i, count=0;
    printf("Enter a String : ");
    fgets(str, sizeof(str), stdin);
    //gets(str);//ERROR!
    for(i=0; str[i]!='\0'; i++)
    count++;
    printf("Length=%d ",count);
    return 0;
}
/*The error is occurring because you are using gets(str), which is an outdated and unsafe
function. Modern C compilers do not support gets() in the standard C library, so GCC reports:
*/