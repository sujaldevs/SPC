#include <stdio.h>
int main(){
    int b[10],sum=0,max=0;
    for(int i=0;i<3;i++){
    scanf("%d",&b[i]);

}
for(int j=0;j<3;j++){
    printf("%d",b[j]);
    sum = sum+b[j];
    if (max<b[j]){
        max = b[j];
    }
}
printf("\n%d %d",sum,max);
}