#include <stdio.h>

int main(){
    int N ;
    int count;
    scanf("%d",&N);
    char binary[N][N];
    for(int i =0;i<N;i++){
        scanf("%d",&count);
        for(int j = 0;j<10;j++){
            binary[i][j] = 0;
            if(j == count){
                 binary[i][j] = 1;
            }
            printf("%d ",binary[i][j]);
        }
        printf("\n");
    }
}
