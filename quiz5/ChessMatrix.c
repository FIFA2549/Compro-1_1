#include <stdio.h>

void main()
{
    int m ,n,x;
    scanf("%d%d",&m,&n);
    int chess[m][n];
    for(int i = 0;i<m;i++){
        for(int j =0;j<n;j++){
            scanf("%d",&chess[i][j]);
        }
    }
    scanf("%d",&x);
    for(int i = 0;i<m;i++){
        for(int j =0;j<n;j++){
            if((i+j) %2 != 0){
                chess[i][j] +=x;
            }
        }
    }
    for(int i = 0;i<m;i++){
        for(int j =0;j<n;j++){
            printf("%d ",chess[i][j]);
        }
        printf("\n");
    }
}
