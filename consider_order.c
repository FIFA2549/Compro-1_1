#include <stdio.h>

void main(){
    int x,y,m,n;
    scanf("%d %d %d %d",&x,&y,&m,&n);
    int re_plank = 2*m + 1 * n;
    int re_logs = 6*m + 4*n;
    if (x>=re_plank && y>=re_logs){
        int plank = x -re_plank;
        int logs = y -re_logs;
        printf("Yes %d %d",plank,logs);
    }else {
        int need_plank = 0;
        int need_logs = 0;
        if (x<re_plank){
            need_plank = re_plank-x;
        }
        if (y<re_logs){
            need_logs = re_logs-y;
        }
        printf("No %d %d",need_plank,need_logs);
    }
}
