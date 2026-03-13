#include <stdio.h>

void main(){
    int r ,w;
    scanf("%d%d",&r,&w);
    int total_wa = r* 400 + w;
    int new_rai = total_wa/400;
    int new_wa = total_wa%400;
    if(new_rai > 0 && new_wa > 0){
        printf("%d r %d w",new_rai,new_wa);
    }
    else if(new_rai > 0 && new_wa == 0){
        printf("%d r",new_rai);
    }
    else if(new_rai == 0 && new_wa > 0){
        printf("%d w",new_wa);
    }
}
