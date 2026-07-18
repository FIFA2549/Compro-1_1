#include <stdio.h>

int main(){
    int N, K;
    scanf("%d%d", &N, &K);
    int score[N][K];
    int temp = 0;
    int max_score = -99999;

    for(int i = 0; i < N; i++){
        int sum = 0;
        for(int j = 0; j < K; j++){
            scanf("%d", &score[i][j]);
            sum += score[i][j];
        }
        if(sum > max_score){
            max_score = sum;
            temp = i;
        }
    }
    int count = 0;
    for(int j = 0; j < K; j++){
        int isswicth = 0;
        for(int i = 0; i < N; i++){
            if(i == temp) continue;

            if(score[temp][j] < score[i][j]){
                isswicth = 1;
                break;
            }
        }
        if(isswicth == 0){
            count++;
        }
    }

    printf("%d\n%d", max_score, count);

    return 0;
}
