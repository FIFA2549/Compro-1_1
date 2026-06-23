#include <stdio.h>
int Score[8];
double average (){
    int n = 8;
    double sum = 0;
    for(int i = 0; i<n; i++){
        sum += Score[i];
    }
    return sum / 8;
}
double variance(double avg){
    int n = 8;
    double sum = 0;
    for(int i = 0; i<n; i++){
        sum += (Score[i]-avg)*(Score[i]-avg);
    }
    return sum/ (n-1);
}
int main(){
    int n = 8;
    for (int i = 0 ;i < n; i++){
        scanf("%d",&Score[i]);
    }
    double avg = average();
    printf("%.2f ",avg);
    double var = variance(avg);
    printf("%.2f",var);

}
