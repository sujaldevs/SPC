#include <stdio.h>
int main() {
    int x,sum = 0,i;
    scanf("%d",&x);
    for(int i=1;i<=x;i++){
        sum = sum+i;

    }
    printf("Sum: %d\n",sum);
    return 0;
}