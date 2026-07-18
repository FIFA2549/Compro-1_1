#include <stdio.h>
int A[2][100000];

void main(){
    int N;
    int team1 = 0 ,team2 = 0;
    scanf("%d",&N);
    int A[2][N];
    for(int i = 0 ; i<2;i++){
        for(int j = 0; j<N;j++){
            scanf("%d",&A[i][j]);
        }
    }
        for(int j = 0; j<N;j++){
            int p1 = A[0][j];
            int p2 = A[1][j];
            if(p1 == 1 && p2 ==3||
               p1 == 2 && p2 ==1||
               p1 == 3 && p2 ==2){
                team1++;
            }
           else if (p2 == 1 && p1 ==3||
                    p2 == 2 && p1 ==1||
                    p2 == 3 && p1 ==2){
                team2++;
            }
        }
    if (team1 > team2){
        printf("%d %d\n1",team1,team2);
    }
    else if(team1 < team2){
        printf("%d %d\n2",team1,team2);
    }
    else{
        printf("%d %d\n0",team1,team2);
    }
}
