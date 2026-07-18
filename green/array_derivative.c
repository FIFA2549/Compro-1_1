#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int AInput[n];
    int AOutput[n];
    AOutput[0] = 0;
    int result = 1;
    for (int i = 0; i < n; i++){
        scanf("%d",&AInput[i]);
    }
    for (int i = 1 ; i<n;i++){
        AOutput[result] = AInput[i] - AInput[i-1];
        result ++;
    }
    for (int i = 0; i<n;i++ ){
        printf("%d ",AOutput[i]);
    }
}
