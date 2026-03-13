#include <stdio.h>

int main(){
    int x;
    scanf("%d",&x);
    for(int i = 0; i<=x/2;i++){
        for (int h = 0;h<x/2-i;h++){
            printf("-");
        }
        for(int j = 0;j<=i*2;j++){
            //printf("%d",i);
            //printf("%d",j);
            printf("*");
        }
        printf("\n");
    }
    for(int i = 0; i<x/2;i++){
        for (int h = 0;h<=i;h++){
            printf("-");
        }
        for(int j = 0;j<x-(i+1)*2;j++){
            printf("*");
        }
        printf("\n");
    }
}
