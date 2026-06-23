#include <stdio.h>

void main(){
    int N;
    int min_num,max_num;
    int sum = 0,count=0;
    scanf("%d",&N);
    int A[N];
    for(int row = 0;row<N;row++){
        scanf("%d",&A[row]);
    }
    scanf("%d%d",&min_num,&max_num);

    for(int between = 0;between<N;between++){
        if (min_num <= max_num){
                if(min_num <= A[between] && max_num >= A[between]){
                    sum+=A[between];
                    count++;
                }
        }
    }

    if (count > 0){
        float avg = (float)sum/count;
        printf("%d\n%.2f",count,avg);
    }
    else{
        printf("%d\nnone",count);
    }

}
