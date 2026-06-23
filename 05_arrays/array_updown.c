#include <stdio.h>

void main(){
    int K;
    scanf("%d",&K);
    int Squa[K][K];
    int sum = 0;
    int sum1 = 0;
    for(int row = 0 ; row < K;row++){
        for(int col = 0 ; col < K;col++){
            scanf("%d",&Squa[row][col]);
        }
    }
    for(int up_row = 0 ; up_row <K-1;up_row++){

        for(int up_col = K-1; up_col>0+up_row;up_col--){
            sum += Squa[up_row][up_col];
            sum1 += Squa[up_col][up_row];
        }
    }
    printf("%d\n%d",sum,sum1);
}
