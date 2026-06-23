#include <stdio.h>

void main(){
    int cnt_a = 0 ,cnt_b = 0,cnt_c = 0;
    int res_ve ;
    scanf("%d",&res_ve);
    int day;
    for(int i = 0 ; i<res_ve;i++){
        scanf("%d",&day);
        if (cnt_a <= cnt_b && cnt_a <= cnt_c){
            cnt_a += day;
            printf("A\n");
        }
        else if (cnt_b <= cnt_a && cnt_b <= cnt_c){
            cnt_b += day;
            printf("B\n");
        }else {
            cnt_c += day;
            printf("C\n");
        }
    }
}
