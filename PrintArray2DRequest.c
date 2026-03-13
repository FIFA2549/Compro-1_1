#include <stdio.h>
#include <limits.h>
void main(){
    int N,R,C,count=0;
    int max = INT_MIN, min =INT_MAX;
    scanf("%d",&N);
    int Arr[N][N];
    for(int i = 0 ; i<N;i++){
        for(int j = 0 ; j<N;j++){
            scanf("%d",&Arr[i][j]);
        }
    }
    scanf("%d%d",&R,&C);
    for(int i = 0 ; i<N;i+=R){
        for(int j = 0 ; j<N;j+=C){
            printf("%d ",Arr[i][j]);
            count++;
        }
        printf("\n");
    }
    printf("%d\n",count);
    for(int i = 0 ; i<N;i+=R){
        for(int j = 0 ; j<N;j+=C){
            if(max <= Arr[i][j]){
                max = Arr[i][j];
            }
            else if (min >= Arr[i][j]){
                min = Arr[i][j];
            }

        }
    }
    printf("%d\n%d",max,min);
}
