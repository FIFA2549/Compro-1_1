#include <stdio.h>

void main(){
    int row,col,count = 0;
    scanf("%d%d",&row,&col);
    char doublex[row][col];
    for(int i = 0;i<row;i++){
        for(int j = 0; j<col;j++){
            doublex[i][j] = ' ';
        }
    }
    int test = (row-1);
    int test1 = (row-1);
    for(int i = 0;i<row;i++){
        for(int j = 0; j<col;j++){
            if(i == j){
                doublex[i][j] = '*';
                doublex[i][j+test] = '*';
                test-=2;
            }
            if (j == (col-row)+i){
                if(doublex[i][j] == '*' && j != j+test1){
                    count++;
                }
                if (doublex[i][j+test1] == '*'){
                    count++;
                }
                doublex[i][j] = '#';
                doublex[i][j+test1] = '#';
                test1 -=2;
            }
        }
    }
     for(int i = 0;i<row;i++){
        for(int j = 0; j<col;j++){
            printf("%c",doublex[i][j]);
        }
        printf("\n");
    }
        printf("%d",count);
}
