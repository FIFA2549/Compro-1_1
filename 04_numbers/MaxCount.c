#include <stdio.h>

void main(){
    int N,K,num;
    int count = 0;
    int temp = 0;
    int max = -1;
    scanf("%d%d",&N,&K);
    for (int i = 1 ; i<=K;i++){
        while(1){
            scanf("%d",&num);
            if(num == 0){
                break;
            }
            if(num > 0){
                 if(num % N == 0){
                    count++;

                }
            }

        }
        if(count >= max){
            temp = i;
            max = count;
        }
        count = 0;
    }
    printf("%d %d",temp,max);
}
