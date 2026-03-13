#include <stdio.h>

void main(){
    int M,N,K;
    int x,y;
    scanf("%d %d %d",&M,&N,&K);
    char A[M+1][N+1];
    for(int i = 1; i<=M;i++){
        for(int j =1; j<=N;j++){
            A[i][j] = '_';
        }
    }
    for(int i = 1; i<=K;i++){
        scanf("%d %d",&x,&y);
        A[x][y]= 'x';
    }

    for(int i = 1; i<=M;i++){
        for(int j =1; j<=N;j++){
            printf("%c",A[i][j]);
        }
        printf("\n");
    }
}
