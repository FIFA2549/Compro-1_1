#include <stdio.h>

void main(){
    for(int i = 0; i<7; i++){
        int w,s;
        scanf("%d %d",&w ,&s);
        int b_w = w /250;
        int b_s = s /15;
        int b;
        if (b_w < b_s){
            b = b_w;
        }else{
            b = b_s;
        }
        int use_w = w - b*250;
        if (use_w != 0){
            printf("%d water\n",b);
        }
        else{
            printf("%d\n",b);
        }
    }
}
