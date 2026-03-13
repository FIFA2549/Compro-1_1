#include <stdio.h>

void main(){
    int row,col,x,y;
    scanf("%d%d",&row,&col);
    int dotproduct[row][col];
    for(int i = 0;i<row;i++){
        for(int j =0; j<col;j++){
            scanf("%d",&dotproduct[i][j]);
        }
    }
    int sum = 0;
    scanf("%d%d",&x,&y);
    x--;
    y--;
    for(int j =0; j<col;j++){
        sum+= dotproduct[x][j]*dotproduct[y][j];
    }
    printf("%d",sum);
}
