#include <stdio.h>
#include <limits.h>
int main(){
    int N,K;
    int sum = 0;
    int max = INT_MIN;
    scanf("%d%d",&N,&K);
    int A[N];
    for (int i = 0; i<N;i++){
        scanf("%d",&A[i]);
    }
    for(int i = 0; i<N-K*2;i++){
        for(int j = 0; j<K*2+1;j++){
            sum += A[i+j];
            if (sum > max){
                max = sum;
            }

        }
        sum = 0;
    }
    printf("%d",max);
    return 0;
}
