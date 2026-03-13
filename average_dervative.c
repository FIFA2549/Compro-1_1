#include <stdio.h>

int dervative(int* AInput, int* AOutput, int n, int result){
    AOutput[0] = 0;
    for (int i = 1 ; i<n;i++){
        AOutput[result] = AInput[i] - AInput[i-1];
        result ++;
    }
}
int main()
{
    int n;
    int AInput[100];
    int AOutput[100];
    scanf("%d",&n);
    int result = 1;
    for (int i = 0; i < n; i++){
        scanf("%d",&AInput[i]);
    }
    dervative(AInput,AOutput,n,result);
    for (int i = 0; i<n;i++ ){
        printf("%d ",AOutput[i]);
    }

}
