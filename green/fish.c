#include <stdio.h>

void main(){
    int count_f = 300/3;
    int count_t = 222/2;

    if(count_f >= count_t){
        int result = count_f-count_t;
        printf("%d %d %d",count_t,result,0);
    }
    else{
        int result = count_t-count_f;
        printf("%d %d %d",count_f,0,result);
    }
}
