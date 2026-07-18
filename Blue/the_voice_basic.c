#include<stdio.h>
int main(){
    int K, K1, K2, S1, S2, G;
    scanf("%d %d %d %d %d %d", &K, &K1, &K2, &S1, &S2, &G);
    if (S1>S2&&K1<K)
    {
        printf("1");
    }
    else if (S2>S1&&K2<K)
    {
        printf("2");
    }
    else if (S1==S2)
    {
        if (G==1&&K1<K)
        {
            printf("1");
        }
        else if (G==2&&K2<K)
        {
            printf("2");
        }
        else
        {
            printf("0");
        }
    }
    else
    {
        printf("0");
    }
    return 0;
}
