#include <stdio.h>

void main(){
    int n;
    int count =0;
    while(1){
        scanf("%d",&n);
        if (n==0){
            break;
        }
        count++;
    }
    printf("%d",count);
}
