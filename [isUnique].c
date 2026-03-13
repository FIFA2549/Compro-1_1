#include <stdio.h>

int main(){
    int k;
    scanf("%d",&k);
    int sum = 0;
    int arData[k];
    for (int i = 0; i<k;i++){
        scanf("%d",&arData[i]);
    }
    int isUnique = 1;
    for (int i = 0; i <k; i++){
        int x = arData[i];
        for (int j = i+1; j<k;j++){
            if (x == arData[j]){
                isUnique = 0;
                break;
            }
        }
    }
    if (isUnique == 1){
        printf("1");
    }
    else{
        printf("0");
    }
}
