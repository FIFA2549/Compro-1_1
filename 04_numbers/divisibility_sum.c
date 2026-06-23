#include <stdio.h>

int main(){
    int x,y,num;
    scanf("%d %d",&x,&y);
    int sum1 = 0;
    int sum2 = 0;
    int sum3 = 0;
    while(1){
        scanf("%d",&num);
        if(num <= 0){
            break;
        }
        if(num % x == 0 || num%y == 0){
            sum3 += num;
        }
        if (num%x == 0 && num %y != 0){
            sum1 += num;
        }
        else if(num% y == 0 && num % x !=0){
            sum2 += num;
        }

    }
    printf("%d\n%d\n%d",sum1,sum2,sum3);
}
