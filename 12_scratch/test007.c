#include <stdio.h>

void main(){
    int k;

    while(1){
        scanf("%d",&k);
        int last = -1, m = 0;
        if(k == -1){
            break;
        }
        while(1){
            k = abs(k);
            if(last == -1){
                last = k%10;
            }
            else {
                sum += k%10;
            }
        }

    }
}
