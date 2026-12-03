#include <stdio.h>
int main(){
    int x,sum,i;
    scanf("%d",&x);
    for(i=1;i<=x;i++){
        sum= sum+i;
    }
    printf("%d",sum);
}