#include <stdio.h>

void main(){
    int test;
    while(1){
        scanf("%d",&test);
        if (test <= 0){
            break;
        }
        for (int i = 0; i<test; i++){
            printf("*");
        }
        printf("\n");
    }
}
