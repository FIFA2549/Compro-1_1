#include <stdio.h>
double average(int* array, int N){
    double sum=0;
    for(int i=0; i<N; i++){
        sum += array[i];
    }
    return sum/N;
}
double variance(int* array, double avg, int N){
    double var=0;
    for(int i=0; i<N; i++){
        var += (array[i]-avg)*(array[i]-avg);
    }
    return var / (N-1);
}

int  main(){
    int N;
    scanf("%d", &N);
    int array[N];
    for(int i=0; i<N; i++){
        scanf("%d", &array[i]);
    }
    double avg = average(array, N);
    double var = variance(array, avg, N);
    printf("%.2lf %.2lf", avg, var);

    return 0;
}
