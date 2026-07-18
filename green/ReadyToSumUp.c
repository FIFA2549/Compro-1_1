#include <stdio.h>

void main(){
    int i, sum , n,n1 ;
    scanf("%d",&n);
    i = 0 ;
    sum = 0;
    while (i<n){
        scanf("%d",&n1);
        sum += n1;
        i++;
    }
    if (sum > 0){
        printf("%d\n",sum);
        printf("positive");
    }else if (sum < 0){
        printf("%d\n",sum);
        printf("negative");
    }else if (sum == 0){
        printf("%d\n",sum);
        printf("zero");
    }
}
