#include <stdio.h>

void main(){
    int pre_test,score,score_fun,score_flow,n,bra;
    scanf("%d",&n);
    for(int i = 0; i < n ; i++){
        scanf("%d%d%d%d%d",&bra,&pre_test,&score,&score_fun,&score_flow);
        if(score < 0 || score > 25 || pre_test < 0 || pre_test > 25 || score_fun < 0 || score_fun > 5 || score_flow < 0 || score_flow > 10){}
            printf("Invalid input")
    }

}
