#include <stdio.h>

void main(){
    int x;
    int count_l;
    int new_x;
    int count = 0;
    scanf("%d",&x);
    scanf("%d",&count_l);
    if (x < 0){
       printf("Out of range");
    }
    int d = x;
    while(d>0){
        new_x = d%10;
        if (new_x == count_l){
            count++;
        }
        d = d/10;
    }
    if(count > 0){
        printf("%d ",count);
    }
    else if(count == 0 && x>0){
        printf("None");
    }

}
