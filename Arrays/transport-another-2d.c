#include <stdio.h>
int main(){
    int n,i,j;
    scanf("%d",&n);
   int twoD[n][n],trans[n][n];
   for(i=0;i<n;i++){
    for(j=0;j<n;j++){
        scanf("%d",&twoD[i][j]);
    }
   }
   printf("\n=================\n");
   for(i=0;i<n;i++){
    for(j=0;j<n;j++){
        printf("%d",twoD[i][j]);
    }
    printf("\n");
   }
    printf("\n=================\n");
    for(i=0;i<n;i++){
    for(j=0;j<n;j++){
        trans[j][i]=twoD[i][j];
    }
    printf("\n");
}
printf("\n=================\n");
    for(i=0;i<n;i++){
    for(j=0;j<n;j++){
        printf("%d",trans[i][j]);
    }
    printf("\n");
}

    return 0;
}
