#include<stdio.h>
#include<time.h>
int main(){
    char abc ='1';
    time_t mytime;
    time(&mytime);
    printf("\n%s",ctime(&mytime));

}