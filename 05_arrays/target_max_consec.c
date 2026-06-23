#include <stdio.h>

void main(){
    int n, num;
    scanf("%d",&n);
    int temp = 0;
    int count = 0;
    int same = -99999;
    int count_same = 0;
    while (1){
        scanf("%d",&num);
        if(num == 0){
            break;
        }
        if(num == n){
            count +=1;
            temp = num;
            if(temp == n){
                count_same++;
            }
        }
        else{
            if(count_same > same){
                same = count_same;
                count_same = 0;
            }
        }



    }

    printf("%d\n%d",same,count);
}
