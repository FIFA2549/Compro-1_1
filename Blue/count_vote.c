#include <stdio.h>
int Arr[101];
int main(){
    int N,K,C;
    int max = 0;
    int count = -99999;
    scanf("%d%d",&N,&K);
    for(int i = 0; i<101;i++){
        Arr[i]=0;
    }

    for(int i = 0; i<K;i++){
        scanf("%d",&C);
        Arr[C]+=1;
        if (Arr[C] >= count){
            count = Arr[C];
            max = C;
        }
    }
    printf("%d\n%d",max,count);

}
