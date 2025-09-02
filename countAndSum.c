#include <stdio.h>

void main(){
    int k,num;
    int count = 0;
    int count_k = 0;
    int sum = 0;
    scanf("%d",&k);
    while(1){
        scanf("%d",&num);
        if (num == 0){
            break;
        }
        if (num != k){
            count++;
        }
        if (num>k && num%k == 0){
            count_k++;
            sum+=num;
        }
    }
    printf("%d\n%d\n%d",count,count_k,sum);
}
