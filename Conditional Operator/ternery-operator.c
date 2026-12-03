#include <stdio.h>
#include <string.h>
int main(int argc, char const *argv[])
{
    int age = 35;
    char canvote[]="eligible";
    char cannotvote[]="Not eligible";
    char result[25];

    strcpy(result, (age >= 18)?canvote:cannotvote);

    printf("%s",result);
    return 0;
}
