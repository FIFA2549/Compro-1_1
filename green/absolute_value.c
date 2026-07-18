#include <stdio.h>

void main(){
    int x;
    scanf("%d",&x);
    if(x>=0){
        printf("%d",x);
    }else{
        x *= -1;
        printf("%d",x);
    }
}
