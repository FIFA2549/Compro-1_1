#include <stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    int A[N][N];
    int B[N][3];
    int temp = 0;
    for(int i =0; i<N;i++){
        for(int j = 0 ; j<N;j++){
            scanf("%d",&A[i][j]);
        }
    }
    for (int i = 1 ; i<N-1;i++){
        for(int j = 1; j<N-1;j++){
            if(A[i-1][j-1]< A[i][j]&&
               A[i-1][j] < A[i][j]&&
               A[i-1][j+1]<A[i][j]&&
               A[i][j-1]<A[i][j]&&
               A[i][j+1]<A[i][j]&&
               A[i+1][j-1]<A[i][j]&&
               A[i+1][j]<A[i][j]&&
               A[i+1][j+1]<A[i][j]){
                B[temp][0] = A[i][j];
                B[temp][1] = i;
                B[temp][2] = j;
                temp++;
            }
        }

    }
    printf("%d\n",temp);
    for(int i = 0; i<temp;i++){
        printf("%d %d %d\n",B[i][0],B[i][1],B[i][2]);
    }
}
