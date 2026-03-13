#include <stdio.h>

int main (){
    int n;
    scanf("%d",&n);
    for(int i = 0 ;i<=n/2;i++){
        for(int h = 0; h<n/2-i;h++){
            printf("%d",h);
            printf(" ");
        }
        for(int j = 0; j<=i*2; j++){
            printf("*");
        }
        printf("\n");
    }
    for(int i = 0 ;i<n/2;i++){
        for(int h = 0; h<=i;h++){
            printf(" ");
        }
        for(int j = 1; j<=n-(i+1)*2; j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
