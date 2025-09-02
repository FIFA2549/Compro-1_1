#include <stdio.h>

void main(){
    int i,n,sum;
    scanf("%d",&n);
    sum = 0;
    for (i = 0; i <= n; i++){
        sum += i;
    }
    if (sum%2 != 0){
       printf("%d\n",sum);
       printf("odd");
    }else if (sum%2 == 0){
        printf("%d\n",sum);
        printf("even");
    }

}
