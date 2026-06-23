#include <stdio.h>

int main(){
    int N,count,c=0;
    scanf("%d",&N);
    int B[N];
    for(int i = 1;i<=N;i++){
        B[i] = 0;
    }
    while(1){
        scanf("%d",&count);
        if(count == 0){
            break;
        }
        B[count] +=1;
        c++;
    }
    float avg = 0;
    for(int i = 1; i<=N;i++){
        avg = B[i]/(float)c*100;
        printf("%.2f%%\n",avg);


    }
}
