#include <stdio.h>
#include <math.h>>

int main(){
    int N;
    scanf("%d",&N);
    int A[N][N];
    int sum = 0;
    int temp = 0;
    for(int i = 0; i<N;i++){
        for(int j = 0; j<N;j++){
            scanf("%d",&A[i][j]);
        }
    }
    for(int i = 0; i<N;i++){
        for(int j = 0; j<N;j++){
                if(i != j){
                    temp = A[i][j]-A[j][i];
                    sum+=abs(temp);
                }
            }
        }
        printf("%d",sum/2);
        return 0;
}

