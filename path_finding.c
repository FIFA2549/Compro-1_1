#include <stdio.h>

void main(){
    int n,r1,c1,r2,c2;
    scanf("%d",&n);
    char path[n][n];
    for(int i = 0; i<n;i++){
        for(int j = 0 ; j<n;j++){
            path[i][j] = '_';
        }
    }
    scanf("%d%d%d%d",&r1,&c1,&r2,&c2);
    if(r1<0||r2<0||c1<0||c2<0||r1>n||r2>n||c1>n||c2>n){
            printf("Out of range");
        }
    else {
        if(c1 < c2){
            for(int j = c1; j <= c2; j++){
                path[r1][j] = '>';
            }
        }
        else if(c1 > c2){
            for(int j = c1; j >= c2; j--){
                path[r1][j] = '<';
            }
        }

        if(r1 < r2){
            for(int i = r1; i <= r2; i++){
                path[i][c2] = 'v';
            }
        }
        else if(r1 > r2){
            for(int i = r1; i >= r2; i--){
                path[i][c2] = '^';
            }
        }

        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                printf("%c", path[i][j]);
            }
            printf("\n");
        }

    }
}
