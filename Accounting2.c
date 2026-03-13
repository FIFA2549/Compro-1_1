#include <stdio.h>

int main(){
    int choi,pice;
    int sum = 0;
    while(1){
        scanf("%d%d",&choi,&pice);
        if(choi == 0 && pice == 0){
            break;
        }
        if (choi == 1){
            sum += pice;
        }else{
            sum -= pice;
        }
    }
    if (sum>=0){
        printf("Good\n");
        printf("%d",sum);
    }
    else{
        printf("Bad\n");
        printf("%d",-sum);
    }
    return 0;
}
