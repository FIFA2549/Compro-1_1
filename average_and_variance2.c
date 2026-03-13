#include <stdio.h>
int score[100];
double average1 (int n){
    double sum = 0;
    for(int i = 0; i<n;i++){
        sum += score[i];
    }
    return sum/n;
}
double variance1(double avg,int n){
    double sum = 0;
    for(int i = 0; i<n; i++){
        sum += (score[i]-avg)*(score[i]-avg);
    }
    return sum/ (n-1);
}
int main(){
    int n;
    scanf("%d",&n);
    for(int i = 0; i<n;i++){
        scanf("%d",&score[i]);
    }
    double avg = average1(n);
    printf("%.2f ",avg);

    double var = variance1(avg,n);
    printf("%.2f",var);
}
