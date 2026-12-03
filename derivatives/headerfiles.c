#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>



int main (){
    char myword[]="Welcome Home";
    char differenceword[]="hello";
    char destinationword[strlen(myword)];

    printf("The length of the sentence is %d\n",strlen(myword));

    strcpy(destinationword,myword);

    printf("%s\n",destinationword);

    strcmp(myword,destinationword)==0?printf("Equal\n"):printf("Not Equal\n");
    strcmp(differenceword,destinationword)==0?printf("Equal\n"):printf("Not Equal\n"); 

    printf("%.0f\n",pow(6,3));
    printf("%f\n",sqrt(5));
    printf("%f\n",ceil(7.1));
    printf("%f\n",floor(7.1));
    printf("%d\n",abs(-4));

    (isalpha('A'))?printf("Alphabet\n"):printf("Not an Alphabet\n");
    (isalpha('4'))?printf("Alphabet\n"):printf("Not an Alphabet\n");
    (isdigit('R'))?printf("Digit\n"):printf("Not a Digit\n");

    printf("%c\n", toupper('a'));
    printf("%c\n",tolower('A'));

    time_t mytime;
    time(&mytime);
    printf("%s\n",ctime(&mytime));

    return 0;
}