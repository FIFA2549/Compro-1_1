#include <stdio.h>

void main(){
    int n, num;
    scanf("%d",&n);
    int count = 0;
    int max = 0;
    int count_max = 0;
    while (1){
        scanf("%d",&num);
        if(num == 0){
            break;
        }
        if(num == n){
            count ++;
            count_max++;
            if(count_max>max){
                max = count_max;
            }
        }else{
            count_max = 0;
        }
    }
    printf("%d\n%d",max,count);
}


