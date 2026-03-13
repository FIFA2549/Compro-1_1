#include <stdio.h>

int main(){
    int N;
    scanf("%d",&N);
    if(N < 0){
        N = -1*N;
    }
    for(int i = 1; i<=N;i++){
           for(int j = 1;j<i;j++){
                if(j >= 10){
                    printf("%d ",j%10);
                }
                else{
                    printf("%d ",j);
                }
           }
           for(int j = i;j<=N;j++){
                if(i >= 10){
                    printf("%d ",i%10);
                }
                else{
                    printf("%d ",i);
                }
           }
           printf("\n");
    }
}
