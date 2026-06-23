#include <stdio.h>

int main(){
    int a,b,c,same_ab,same_c;
    scanf("%d %d %d",&a,&b,&c);
    same_ab =(a*a)+(b*b);
    same_c = (c*c);
    if(same_ab==same_c){
        printf("Pythagoras");
    }
    else{
        printf("Not Pythagoras");
    }
}
