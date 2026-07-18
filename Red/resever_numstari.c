#include <stdio.h>
int A[600];
void main(){
    int K,num;
    int temp = 0;
    scanf("%d",&K);
    while(1){
        scanf("%d",&num);
        A[temp] = num;
        temp++;
        if(A[0] < 0){
            printf("None");
            break;
        }
        else if(num < 0){
            break;
        }
    }
    if (A[0] > 0){
        for (int i = temp-2 ;i>=0;i--){
            if (A[i]%K == 0){
                    for(int resever_stair = 0; resever_stair<i;resever_stair++){
                        printf(" ");
                    }
                    for(int j = 0; j<temp-i-1;j++){
                         printf("K");
                    }
            }
            else{
                    for(int resever_stair = 0; resever_stair<i;resever_stair++){
                        printf(" ");
                    }
                    if(A[i]>9){
                        int result = A[i]%10;
                        for(int j = 0; j<temp-i-1;j++){
                            printf("%d",result);
                        }
                    }
                    else if(A[i]>99){
                        int result = A[i]%100;
                        for(int j = 0; j<temp-i-1;j++){
                            printf("%d",result);
                        }
                    }
                    else{
                        for(int j = 0; j<temp-i-1;j++){
                            printf("%d",A[i]);
                        }
                    }

            }
             printf("\n");
        }
    }
}


