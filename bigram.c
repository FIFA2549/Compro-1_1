#include <stdio.h>

int main(){
    int x1,x2;
    int s00 =0, s01 = 0 ,s10 = 0 ,s11 = 0;
    scanf("%d",&x1);
    while(1){
        scanf("%d",&x2);
        if (x2 != 0 && x2 != 1){
            break;
        }
        if(x1 == 0 && x2 == 0){
            s00++;
        }
        else if(x1 == 0 && x2 == 1){
            s01++;
        }
        else if(x1 == 1 && x2 == 0){
            s10++;
        }
        else if (x1 == 1 && x2 == 1){
            s11++;
        }
        x1 = x2;
    }
    printf("%d\n%d\n%d\n%d",s00,s01,s10,s11);
}
