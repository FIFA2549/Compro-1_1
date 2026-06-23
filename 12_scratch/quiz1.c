#include <stdio.h>
void main(){
    int num;
    int n = 1;
    int total = 0;
    int cnt = 0;

    while(n <= 15 || (total >= 400 && total <= 600)){
        scanf("%d",&num);
        if(n++ > 15) cnt++;
        if(num <= 0 || num > 100) continue;
        total += num;
    }
    printf("%d\n%d",total,cnt);
}
