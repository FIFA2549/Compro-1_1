#include <stdio.h>

void main(){
    int n,max,x;
    scanf("%d",&n);
    int score[n];
    float result[n];
    for(int i = 0 ;i<n;i++){
        scanf("%d",&score[i]);
    }
    scanf("%d%d",&max,&x);
    for(int i = 0;i<n;i++){
        result[i] = (score[i]*x)/(float)max;
    }
    for(int i = 0;i<n;i++){
        printf("%.1f ",result[i]);
    }
}
