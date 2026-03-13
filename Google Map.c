#include <stdio.h>

int main(){
    int R,C,N,Round =1,R1,C1;
    scanf("%d%d",&R,&C);
    int map[R][C];
    scanf("%d",&N);
    for(int i = 0; i<R;i++){
        for(int j = 0; j<C;j++){
            map[i][j] = 0;
        }
    }
    for (int i = 0;i<N;i++){
        scanf("%d%d",&R1,&C1);
        R1-=1;
        C1-=1;
        for(int i = 0; i<R;i++){
            for(int j = 0; j<C;j++){
                if(i==R1 && j==C1){
                    map[i][j] = Round;
                    Round++;
                }
            }
        }
    }
    for(int i = 0; i<R;i++){
        for(int j = 0; j<C;j++){
            printf("%d ",map[i][j]);
        }
        printf("\n");
    }

}
