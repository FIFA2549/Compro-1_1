#include <stdio.h>

void main(){
    int n,k;
    scanf("%d%d",&n,&k);
    int a[n][k];
    int max = -999999;
    int count = 1;
    for(int i = 0; i<n;i++){
        for(int j = 0; j<k;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for (int i = 0; i<n;i++){
            for(int j =0; j<k;j++){
                int row_max = 1;
                int row_min = 1;
                int col_max = 1;
                int col_min = 1;


                // max r, low c
                for(int h =0; h<k;h++){
                    if(a[i][h] > a[i][j]){
                        row_max=0;
                    }
                }
                for(int h =0; h<n;h++){
                    if(a[h][j] < a[i][j]){
                        col_min=0;
                    }
                }

                // low r, max c
                for(int h =0; h<k;h++){
                    if(a[i][h] < a[i][j]){
                        row_min=0;
                    }
                }
                for(int h =0; h<n;h++){
                    if(a[h][j] > a[i][j]){
                        col_max=0;
                    }
                }

                if((row_max && col_min) || (row_min && col_max)){
                    printf("(%d,%d) = %d\n",i, j,a[i][j]);
                    count = 0;
                }


            }
        }
        if (count == 1){
            printf("None");
        }

}
