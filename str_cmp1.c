#include<stdio.h>
#include<string.h>
int main() {
    char s1[200],s2[200];
    int i,n1,n2;
    printf("Enter a string 1 : ");
    fgets(s1, sizeof(s1), stdin);
    //gets(s1);
    printf("Enter a string 2 : ");
    fgets(s2, sizeof(s2), stdin);
    //gets(s2);
    for(n1=0; s1[n1]!='\0';n1++)
    for(n2=0; s2[n2]!='\0';n2++)
    if(n1!=n2){
        printf("Strings are not Equal\n ");
        break;
    }
        else{
            for(i=0;i<n1;i++){
                if(s1[i]!=s2[i])
                printf("Strings are not equal\n");break;
            }
            
        }
    return 0;
}


