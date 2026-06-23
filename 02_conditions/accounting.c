#include <stdio.h>

void main(){
    int choi,money;
    int ci1 = 0;
    int ci2 = 0;
    int sum1 = 0;
    int sum2 = 0;
    while(1){
        scanf("%d",&choi);
        if(choi == 0){
            break;
        }
        scanf("%d",&money);
        if(choi == 1){
            ci1++;
            sum1+=money;
        }else if (choi == 2){
            ci2++;
            sum2+=money;

    }
}
    int result = sum1-sum2;
    printf("%d %d\n",ci1,ci2);
    printf("%d %d %d",sum1,sum2,result);
}
