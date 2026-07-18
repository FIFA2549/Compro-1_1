#include <stdio.h>
void main(){
    int num;
    int count_max = 1;
    int max = 0;
    int temp = 0;
    int temp1 = 0;
    while (1){
        scanf("%d",&num);
        if (num == 0){
            break;
        }
        if(temp == 0){
            temp = num;
            temp1 = num;
            max = 1;
            continue;
        }
        else if(temp == num){
            count_max++;
            if(count_max > max){
                max = count_max;
                temp1 = num;
            }
        }else{
            count_max = 1;
        }
        temp = num;

    }
    printf("%d\n%d",max,temp1);
}
