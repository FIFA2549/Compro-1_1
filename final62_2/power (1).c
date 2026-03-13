#include <stdio.h>
void main(){
    int n;
    scanf("%d",&n);
    double power = 1;
    for(int i = 0 ; i<n;i++){
        power *= 10;
    }
    printf("%.0lf",power);
}
