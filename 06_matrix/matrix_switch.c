#include <stdio.h>

int main(){
    int N,selcet;
    scanf("%d",&N);
    int matrix[N][N];
    for(int i = 0 ; i<N;i++){
        for(int j = 0 ; j<N;j++){
            scanf("%d",&matrix[i][j]);
        }
    }
    scanf("%d",&selcet);
    if (selcet == 1){
        for(int i = 0 ;i<N;i++){
            for(int j=0 ;j<N;j++){
                if(j>=N/2){
                    printf("%d ",matrix[i][j]);
                }
            }
            for(int j=0 ;j<N;j++){
                if(j<N/2){
                    printf("%d ",matrix[i][j]);
                }
            }
            printf("\n");
        }
    }
    else{
        for(int i = 0 ;i<N;i++){
            if(i >=N/2){
                for(int j = 0; j<N;j++){
                    printf("%d ",matrix[i][j]);
                }
                printf("\n");
            }
        }
        for(int i = 0 ;i<N;i++){
            if(i <N/2){
                for(int j = 0; j<N;j++){
                    printf("%d ",matrix[i][j]);
                }
                printf("\n");
            }

        }
    }

}
