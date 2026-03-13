#include <stdio.h>

int main(){
    int day = 0;
    int hour ;
    int sum = 0;
    int count = 0;
    int pice;
    scanf("%d",&day);
    for (int i = 0; i<day;i++){
        scanf("%d",&hour);
        if (hour > 4){
            count = 0;
        }
        if(hour < 4){
            count++;
            if (count ==3){
                break;
            }
        }
        else if(hour >= 4 && hour < 8){
            sum += 150;
        }
        else if (hour == 8){
            sum += 300;
        }
        else if (hour > 8 && hour <=12){
            pice = (hour - 8)*50+300;
            sum += pice;
        }
        else if (hour > 12){
            pice = 4*50+300;
            sum += pice;
        }


    }
    printf("%d",sum);
    return 0;
}
