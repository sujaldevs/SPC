#include<stdio.h>
#include <ctype.h>
int main(){
    char abc = 'U';
    //printf("%c\n",toupper(abc));
    printf("%c\n",tolower(abc));
    isalpha(abc)?printf("Alphabet\n"):printf("Not an alphabet\n");
    isdigit(abc)?printf("Number\n"):printf("Not a Number\n");
}