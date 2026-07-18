#include <stdio.h>

int isLeepyear(int year){
    if(year%4==0) return 1;
    if(year%100==0) return 0;
    if(year % 400 == 0) return 1;
    return 0;
}

int nextLeepyear(int year){
    int next = year +1;
    while(!isLeepyear(next)){
        next++;
    }
    return next;
}

int main(){
    int n,type,year;
    scanf("%d",&n);
    for(int i = 0 ; i<n; i++){
        scanf("%d %d",&type,&year);
        if (type == 0){
            if(isLeepyear(year)){
                printf("%dAD is leap year\n",year);
            }else{
                int next = nextLeepyear(year);
                printf("%dAD is not leap year. The next leap year is %d.\n",year,next);
            }
        }else if(type ==1){

                int ad_year = year -543;
                if(isLeepyear(ad_year)){
                    printf("%dBE is leap year\n",year);
            }else{
                if(ad_year < 0){
                    int next_year = ad_year + 1;
                    while (!isLeepyear(next_year)){
                        next_year++;
                    }
                    printf("%dBE is not leap year. The next leap year is %d.\n",year,next_year+543);
                }else{
                    int next_ad = nextLeepyear(ad_year);
                    int next_be = next_ad + 543;
                    printf("%dBE is not leap year. The next leap year is %d.\n",year,next_be);
                }
            }
        }
    }
    return 0;
}
