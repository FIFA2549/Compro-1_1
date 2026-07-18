#include <stdio.h>

void main(){
    int n;
    scanf("%d",&n);
    int space = 0;
    for(int i = 1;i<=n;i++){
        for(int j = n; j>n/2;j--){
            printf(" ");
        }
        for(int j =0; j<i;j++){
            printf("*");
        }
            printf("\n");
    }

}
