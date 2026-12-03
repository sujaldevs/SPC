#include <stdio.h>
int main(int argc, char const *argv[])
{
    int age;
    char citizenship;
    scanf("%d %c",&age,&citizenship);
    if(age >= 18){
        if(citizenship == 'y'|| citizenship == 'Y'){
        printf("Eligible to vote");
        }else{
            printf("Not a citizen Eligible to vote");

        }
    }
    else{
        printf("you are not eligible");

    }
    return 0;

}
