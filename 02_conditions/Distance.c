#include <stdio.h>

int main(){
    int x,h,m;
    scanf("%d%d%d",&x,&h,&m);
    double new_m = (double)m/60;
    double distance = (double)(x*h)+(new_m*x);
    if (x < 0){
        printf("%.1f\nreverse",-distance);
    }
    else{
        printf("%.1f",distance);
    }
}
