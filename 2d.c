#include <stdio.h>

void main(){
    int N,R,C;
    scanf("%d",&N);
    int Arr[N][N];
    for(int i = 0 ; i<N;i++){
        for(int j = 0 ; j<N;j++){
            scanf("%d",&Arr[i][j]);
        }
    }
    scanf("%d%d",&R,&C);
    for(int i = 0 ; i<N;i+=R){
        for(int j = 0 ; j<N;j+=C){
            printf("%d ",Arr[i][j]);
        }
        printf("\n");
    }
}
