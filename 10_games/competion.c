#include <stdio.h>

void main(){
    int n ;
    int score,score1;
    int s1 = 0 ,s2 =0;
    int t1 = 0 ,t2 =0;
    scanf("%d",&n);
    int team[1000],team2[1000];
    for (int i = 0 ; i<n;++i){
        scanf("%d",&score);
        team[i] = score;
    }
    for (int i = 0 ; i<n;++i){
        scanf("%d",&score1);
        team2[i] =score1;

    }
    for (int i = 0 ; i<n ; ++i){
        if (team[i]>team2[i]){
            s1+=2;
        }
        else if (team[i]==team2[i]){
            s1+=1;
        }
        if (team2[i]>team[i]){
            s2+=2;
        }
        else if (team2[i]==team[i]){
            s2+=1;
        }
    }
    if(s1 > s2){
        printf("Team 1 wins\nScore %d to %d",s1,s2);
    }
    else if (s1 < s2){
        printf("Team 2 wins\nScore %d to %d",s2,s1);
    }
    else if (s1 == s2){
        printf("Draw game\nScore %d to %d",s1,s2);
    }
}
