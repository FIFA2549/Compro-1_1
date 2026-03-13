#include <stdio.h>
int sort(int* score, int n){
    for(int i = 0; i<n-1; i++){
       for(int j =0 ; j<n-i-1;j++){
            if(score[j]>score[j+1]){
                if(score[j] > score[j+1]){
                    int temp = score[j];
                    score[j] = score[j+1];
                    score[j+1] = temp;
                }
            }
       }
    }
}
int printArr(int *score, int n){
    for(int i = 0; i<n; i++){
        if(score[i] != score[i+1]){
            printf("%d ",score[i]);
        }
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int score[n];
    for(int i = 0; i<n; i++){
        scanf("%d",&score[i]);
    }
    sort(score,n);
    printArr(score,n);
}
