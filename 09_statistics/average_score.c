#include <stdio.h>

void main(){
    int n,scr;
    double sum = 0;
    scanf("%d",&n);
    for(int i =0 ; i<n;i++){
        scanf("%d",&scr);
        sum +=scr;
    }
    printf("%lf",sum/n);
}
