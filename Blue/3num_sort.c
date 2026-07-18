#include <stdio.h>

void main(){
   int r,c;
   scanf("%d %d",&r, &c);
   int arr[r][c];

   for(int i = 0; i < r;i++){
        for(int j = 0; j < c; j++){
            arr[i][j] = 0;
        }
   }
   int k;
   scanf("%d",&k);
   for(int i = 0; i < k; i++){
        int a,b;
        scanf("%d %d",&a, &b);
        arr[a - 1][b - 1] = i+1;
   }

   for(int i = 0; i < r;i++){
        for(int j = 0; j < c; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
   }
}
