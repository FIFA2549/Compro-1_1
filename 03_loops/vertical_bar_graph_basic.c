#include <stdio.h>
#include <limits.h>
int main(){
    int N,num;
    int Max = INT_MIN;
    scanf("%d",&N);
    int A[N];
    for(int j = 0; j<N;j++){
        scanf("%d",&A[j]);
    }

    for(int i = 0; i<N;i++){
        if(A[i] > Max){
            Max = A[i];
        }
    }
    //printf("%d",Max);
    int x = Max;
    for(int i = 0; i < x; i++){
        for(int j = 0; j < N;j++){
            if(Max <= A[j]){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
        Max--;
    }
    return 0;
}
