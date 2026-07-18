#include <stdio.h>

void main (){
    int x,y,num,y1;
    scanf("%d %d",&x,&y);
    int count_les = 0;
    int count = 0;
    int count_max = 0;
    if (x>y){
            y1 =x;
            x = y;
    }else if (x<y){
            x = x;
            y1 = y;
    }
    while(1){
        scanf("%d",&num);
        if (num == 0){
            break;
        }
        if (num > x && num < y1){
            count += 1;
        }
        else if (num < x){
            count_les += 1;
        }
        else if (num >y1){
            count_max += 1;
        }
    }
    printf("%d\n%d\n%d",count,count_les,count_max);
}
