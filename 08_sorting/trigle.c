#include <stdio.h>
#include <stdlib.h>
int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main(){
    int N,temp;
    scanf("%d",&N);
    int num[N];
    for(int i = 0 ; i< N; i++){
        scanf("%d",&num[i]);
    }
    if(N < 2){
         printf("no");
         return 0;
    }

    qsort(num,N,sizeof(int), compare);

    if(num[0] + num[1] <= num[N-1]){
        printf("yes");
    }
    else{
        printf("no");
    }
}
