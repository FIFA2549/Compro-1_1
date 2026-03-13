#include <stdio.h>

int main(){
    int M ,N;
    int sum = 0,sum_all = 0,count = 0;
    float sum_avg;
    scanf("%d%d",&M,&N);
    int Arr[N][M];
    for(int i = 0 ;i<N;i++){
        for(int j  =0; j<M;j++){
            scanf("%d",&Arr[i][j]);
        }
    }
    for(int i = 0 ;i<M;i++){
        sum = 0;
        for(int j  =0; j<N;j++){
            printf("%d ",Arr[j][i]);
            sum+=Arr[j][i];
        }
        printf("%d",sum);
        sum_all += sum;
        printf("\n");
    }
    sum_avg = sum_all/(float)M;
    printf("average = %.2f\n",sum_avg);
    for(int  i= 0 ;i<M;i++){
        sum = 0;
        for(int j  =0; j<N;j++){
            sum+=Arr[j][i];
        }
        if (sum >= sum_avg){
            count+=1;
        }
    }
    printf("pass %d\n",count);
    for(int  i= 0 ;i<M;i++){
        sum = 0;
        for(int j  =0; j<N;j++){
            sum+=Arr[j][i];
        }
        if (sum >= sum_avg){
            printf("%d ",i+1);
        }
    }

}


