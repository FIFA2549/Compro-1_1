#include <stdio.h>

void main(){
    int num;
    scanf("%d",&num);
    int i = 1;
    if(num>=1 && num<=99){
        while (i<=12){
            if(num*12 <100){
                printf("%d x %2d = %2d\n",num,i,num*i);
            }else if(num*12 <1000){
                printf("%d x %2d = %3d\n",num,i,num*i);
            }else{
                printf("%d x %2d = %4d\n",num,i,num*i);
            }
            i++;

        }
    }else{
                    printf("Number is out of range");
            }
}
