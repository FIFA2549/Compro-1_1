#include <stdio.h>

void main(){
    int x,y;
    scanf("%d%d",&x,&y);
    if(x%y != 0){
        printf("%d",(x/y)+1);
    }
    else{
        printf("%d",(x/y));
    }
}
