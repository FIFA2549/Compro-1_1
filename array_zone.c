#include <stdio.h>

void main(){
    int R,C;
    scanf("%d%d",&R,&C);
    int Zone[R][C];
    for(int row = 0; row < R;row++){
        for(int col = 0; col < C;col++){
            scanf("%d",&Zone[row][col]);
        }
    }
    for(int half_row = 0; half_row < R;half_row+=R/2){
        for(int half_col = 0; half_col<C;half_col+=C/2){
            int sum = 0;
            for(int i = 0; i < R/2; i++){
                for(int j = 0 ;j<C/2;j++){
                    sum += Zone[i + half_row][j + half_col];
                }
            }
            printf("%d ",sum);
        }
        printf("\n");
    }
}
