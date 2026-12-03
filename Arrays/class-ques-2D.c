#include <stdio.h>

int main(){
    int r,c;
    scanf("%d %d",&r,&c);
    int twod[r][c];

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&twod[i][j]);
            
        }
    }

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("[%d %d]:%d ",i,j,twod[i][j]);
        }
        printf("\n");
    }

    printf("\n===============\n");


    int twod2[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&twod2[i][j]);
            
        }
    }

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("[%d %d]:%d ",i,j,twod2[i][j]);
        }
        printf("\n");
    }

    printf("\n===============\n");


    int sum[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            sum[i][j]=twod[i][j]+twod2[i][j];
        }
    }

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("[%d %d]:%d ",i,j,sum[i][j]);
        }
        printf("\n");
    }


}
