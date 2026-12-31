//STrings without using str_rev() function
#include <stdio.h>
#include <string.h>
int main()
{
    char str[200], temp;
    int i, len;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    // Remove newline character
    len = strlen(str);
    if (str[len - 1] == '\n'){
        str[len - 1] = '\0';
        len--;
    }
    // Reverse the string
    for (i = 0; i < len / 2; i++){
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
    printf("After Reversing: %s\n", str);
    return 0;
}
