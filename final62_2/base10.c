#include <stdio.h>

void main(){
    int num,temp,cnt = 0;
    double power = 1;
    scanf("%d",&num);
    int base [20];
    temp = num;
    while(temp>0){
        base[cnt++]=temp%10;
        temp/=10;
    }
    for(int i = 0;i<cnt;i++){
        printf("%d x %.0lf\n",base[i],power);
        power *= 10;
    }
}
