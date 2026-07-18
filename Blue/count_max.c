#include <stdio.h>

void main(){
    int Max = -99999, count = 0;
    int k;
    scanf("%d",&k);
    int arData[k];
    for (int i = 0; i<k;i++){
        scanf("%d",&arData[i]);
    }
    for (int i = 0; i<k;i++){
        if(arData[i] > Max){
            Max = arData[i];
        }
    }
    for (int j = 0;j<k;j++){
        if(arData[j] == Max){
            count++;
        }
    }
    printf("%d",count);
}
