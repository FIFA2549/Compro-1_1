#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    if(n>=1 && n<= 99){
        for(int i = 1; i<= 12;i++){
            if(n*12 <100){
                printf("%d x %2d = %2d\n",n,i,n*i);
            }else if (n*12 < 1000){
                printf("%d x %2d = %3d\n",n,i,n*i);
            }else{
                printf("%d x %2d = %4d\n",n,i,n*i);
            }
        }
    }
    else {
            printf("Number is out of range");
    }
}
