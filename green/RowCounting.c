#include <stdio.h>

void main(){
    int r,c;
    int count = 0;
    scanf("%d %d",&r,&c);
    for(int i = 0; i<r; i++){
            for (int j = 1; j<=c;j++){
                count +=1;
                printf("%d ",count);
        }
            printf("\n");
    }

}
