#include <stdio.h>

void main(){
    int team1 ,team2;
    scanf("%d%d",&team1,&team2);
    if(team1 == 1 && team2 == 3 || team1 == 2 && team2 == 1 || team1 == 3 && team2 == 2){
            printf("1");
    }
    else if (team1 == 3 && team2 == 1 || team1 == 1 && team2 == 2 || team1 == 2 && team2 == 3){
            printf("2");
    }
    else {
            printf("0");
    }
}
