#include <stdio.h>

void main (){
    int A[501];
    int num;
    int j = 0;
    while(1){
        scanf("%d",&num);
        if (num < 0 || num >=10){
            break;
        }
        A[j] = num;
        ++j;

    }
    for (int i = 0 ; i<j ;i++){
        for(int k = 0; k<j-(i+1);k++){
            printf(" ");
        }
        for(int h = 0; h<=i*1;h++){
            printf("%d",A[i]);
        }
        printf("\n");

    }
}
