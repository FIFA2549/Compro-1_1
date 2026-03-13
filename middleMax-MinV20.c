#include <stdio.h>

void main(){
    int N;
    scanf("%d",&N);
    for(int i = 0 ;i<N;i++){
        int a,b,c;
        scanf("%d%d%d",&a,&b,&c);
        if(b<a&&b<c){
            printf("min %d ",b);
        }
        else if(b>a&&b>c){
            printf("max %d ",b);
        }
        while(1){
            int count;
            scanf("%d",&count);
            if (count == 0){
                break;
            }
            a=b;
            b=c;
            c=count;
            if(b<a&&b<c){
                printf("min %d ",b);
            }
            else if(b>a&&b>c){
                printf("max %d ",b);
            }

        }
        printf("\n");
    }

}
