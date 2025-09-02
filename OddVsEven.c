#include <stdio.h>

void main(){
    int num,i,sum1,sum2;
    i = 0 ;
    sum1 = 0;
    sum2 =0;
    while (i < 8){
        scanf("%d",&num);
        if (num % 2 == 0){
            sum1 += num;
        }
        else if (num % 2 != 0){
            sum2 += num;
        }
        i++;
    }
    if (sum1  < sum2){
        printf("odd\n");
        printf("%d\n",sum1);
        printf("%d",sum2);
    }else if (sum1 > sum2){
        printf("even\n");
        printf("%d\n",sum1);
        printf("%d",sum2);
    }else if (sum1 == sum2){
        printf("equal\n");
        printf("%d\n",sum1);
        printf("%d",sum2);
    }
}
