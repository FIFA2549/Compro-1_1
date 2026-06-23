#include <stdio.h>

void main(){
    int x;
    int new_x;
    scanf("%d",&x);
    if (x < 0){
       printf("Out of range");
    }
    while(x>0){
        new_x = x%10;
        printf("%d ",new_x);
        x = x/10;
    }

}
