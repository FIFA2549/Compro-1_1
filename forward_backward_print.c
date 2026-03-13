#include <stdio.h>

void main(){
    int N,M;
    scanf("%d",&N);
    int Arr[N];
    for(int i = 0; i<N;i++){
        scanf("%d",&Arr[i]);
    }
    scanf("%d",&M);
    if(M > 0){
        for(int i = 0; i<N;i++){
            Arr[i] = Arr[i]+M;
        }
    }
    else if (M<0){
        for(int i = N ;i>=0;i--){
            Arr[i] = Arr[i]+M;
        }
    }
    if(M > 0){
        for(int i = 0; i<N;i++){
            printf("%d ",Arr[i]);
        }
    }
    else if (M<0){
        for(int i = N-1 ;i>=0;i--){
            printf("%d ",Arr[i]);
        }
    }
}
