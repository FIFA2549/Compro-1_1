#include <stdio.h>

void main(){
    int num;
    int n = 1;
    int total = 0;
    int cnt =0;
    while (n <= 15){
        scanf("%d",&num);
        n++;
        if(num <= 0 || num >100){
            continue;
        }
        total+= num;
    }
    while(total>= 400 && total <= 600){
        scanf("%d",&num);
        cnt++;
        if(num <= 0 || num >100){
            continue;
        }
        total+= num;
    }
    printf("%d\n%d",total,cnt);
}
