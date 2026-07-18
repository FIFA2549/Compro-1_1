#include <stdio.h>

void main(){
    int M,N;
    scanf("%d",&N);
    int window[N][N];
    for(int i = 0; i<N;i++){
        for(int j =0;j<N;j++){
            scanf("%d",&window[i][j]);
        }
    }
    scanf("%d",&M);
        int output[N/M][N/M];
        int out_row = 0;
        for(int i = 0;i<N;i+=M){
            int out_col =0;
            for(int j = 0;j<N;j+=M){
                int sum = 0;


                for(int pi =0;pi<M;pi++){
                    for(int pj = 0;pj<M;pj++){
                        sum+=window[i+pi][j+pj];
                    }

                }
                    output[out_row][out_col] =sum/(M*M);
                    out_col++;
            }
            out_row++;
        }
        for(int i = 0;i<N/M;i++){
            for(int j = 0; j<N/M;j++){
                printf("%3d ",output[i][j]);
        }
         printf("\n");
    }
}

