#include <stdio.h>
struct examinnes{
    char id_card [6];
    int score;
}typedef nnes;

void main(){
    int N;
    double sum = 0;
    scanf("%d",&N);
    nnes nes[N];
    for(int i =0 ; i<N;i++){
        scanf("%s",nes[i].id_card);
        scanf("%d",&nes[i].score);
        sum += nes[i].score;
    }
    int count = 0;
    double res = sum/N;
    for(int i =0 ; i<N;i++){
        if (nes[i].score > res){
            count++;
        }

    }
    printf("%d\n",count);
    for(int i =0 ; i<N;i++){
        if (nes[i].score > res){
            printf("%s\n",nes[i].id_card);
        }

    }
}
