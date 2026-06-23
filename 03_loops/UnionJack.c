#include <stdio.h>

void main(){
    int N;
    scanf("%d",&N);
    char union_jack[N][N];
    for(int i = 0; i<N;i++){
        for(int j = 0; j<N;j++){
            union_jack[i][j] = ' ';
        }
    }
        for(int col = 0; col<N;col++){
            union_jack[0][col] = '*';
            union_jack[N-1][col] = '*';
        }
        for(int row = 0; row<N;row++){
            union_jack[row][0] ='*';
            union_jack[row][N-1]='*';
                for(int col = 0; col<N;col++){
                    if(row >= (N-5)/2 && row < N-((N-5)/2)){
                        union_jack[row][col] = '*';
                        union_jack[col][row] = '*';
                    }
                }
        }
        for(int row = 0; row<N;row++){
                union_jack[row][row-1] ='*';
                union_jack[row][row] ='*';
                union_jack[row][row+1] ='*';
                union_jack[row][(N-row)-2] ='*';
                union_jack[row][(N-row)-1] ='*';
                union_jack[row][N-row] ='*';
            }
    for(int i = 0; i<N;i++){
        for(int j = 0; j<N;j++){
            printf("%c",union_jack[i][j]);
        }
        printf("\n");
    }
}
