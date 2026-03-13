#include <stdio.h>
struct covidData{
    int id;
    char coutry[200];
    int infect;
    int death;
}typedef covid;

void main(){
    int n,id_sel;
    scanf("%d",&n);
    covid Data[n];
    for(int i = 0;i<n;i++){
        scanf("%d ",&Data[i].id);
        scanf("%s ",Data[i].coutry);
        scanf("%d ",&Data[i].infect);
        scanf("%d",&Data[i].death);
    }

    while(1){
        scanf("%d",&id_sel);
        if(id_sel == 0){
            break;
        }
            for(int i = 0;i<n;i++){
                if(id_sel == Data[i].id){
                    printf("%s ",Data[i].coutry);
                    printf("%d ",Data[i].infect);
                    printf("%d",Data[i].death);
                }
            }
            printf("\n");
        }
}
