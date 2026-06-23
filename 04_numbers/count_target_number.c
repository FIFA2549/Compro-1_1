#include<stdio.h>

void main(){
    int n,num;
    scanf("%d",&n);
    int count = 0;
    while(1){
        scanf("%d",&num);
        if (num == 0){
            break;
        }
        if (num == n){
            count +=1;
        }
    }
    if (count == 0){
        printf("None");
    }
    else{
        printf("%d",count);
    }
}
