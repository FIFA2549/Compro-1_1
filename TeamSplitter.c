#include <stdio.h>

int team_1[1000000] ,team_2[1000000];
void main(){
    int power,count;
    int n1 = 0 , n2 =0;
    int team1 = 0, team2 = 0;

    scanf("%d",&count);
    if(count < 0){
        printf("None");
    }
    else{
        for(int i = 0;i<count;i++){
            scanf("%d",&power);
            if(team1 <= team2){
                team1+= power;
                team_1[n1] = power;
                n1++;
            }
            else{
                team2+= power;
                team_2[n2] = power;
                n2++;
            }
        }
            printf("%d : ",team1);
            for(int i = 0; i<n1;i++){
                printf("%d ",team_1[i]);
            }
            printf("\n");
            printf("%d : ",team2);
            for(int i = 0; i<n2;i++){
                printf("%d ",team_2[i]);
            }
        }

}
