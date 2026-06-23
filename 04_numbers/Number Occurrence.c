#include <stdio.h>
int A[2500000];

void main(){
    int N;
    int num,sec;
    int t = 0;
    scanf("%d",&N);
    for (int i = 0; i < N ;++i){
        scanf("%d",&num);
        A[i] = num;
    }
    scanf("%d",&sec);
    for (int i = 0; i < N ;++i){
        if(A[i] == sec){
            printf("%d ",i+1);
            t += 1;
        }
    }
    if( t == 0){
        printf("0");
    }
}
