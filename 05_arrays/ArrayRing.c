#include <stdio.h>

int main(){
    int K;
    scanf("%d",&K);
    int array_ring[K][K];
    for(int i = 0; i<K;i++){
        for(int j = 0;j<K;j++){
            scanf("%d",&array_ring[i][j]);
        }
    }
    printf("----------------------------\n");
    for(int i = 0; i<K;i++){
        for(int j = 0;j<K;j++){
            printf("%d ",array_ring[i][j]);
        }
        printf("\n");
    }
    printf("----------------------------\n");
    int sum = 0;
    int center = K/2;
    for(int i = 0; i<K;i++){
        for(int j = 0;j<K;j++){
            if(i == center && j == center){
                printf("%d \n",array_ring[i][j]);
            }

        }
    }
    printf("----------------------------\n");
    for(int i = 0; i<K+1/2;i++){
        for(int j = 0;j<K+1/2;j++){
            if(i != center || j != center){
                printf("%d ",array_ring[i][j]);
            }

        }
        printf("\n");
    }

}
