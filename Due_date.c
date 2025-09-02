#include <stdio.h>

void main(){
    int n,k,count,count1;
    scanf("%d %d",&k ,&n);
    count1 = 0 ;
    int day = 1 ;
    int i = 0;
    while(i<n){
        scanf("%d",&count);
        count1+=count;
        if (count1%(k*100) == 0){
            int day = count1 / (k*100);
            printf("%d \n",day);
        }else{
            int day = count1 / (k*100);
            printf("%d \n",day + 1);
        }
        i++;
    }
}
