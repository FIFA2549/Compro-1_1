#include <stdio.h>
void main(){
   int K = 0;

   while(1){
       scanf("%d",&K);
       int last_digit=-1 ,sum = 0;
        if(K == -1)
            break;
           while(1){
                K = abs(K);
                if (last_digit == -1)
                    last_digit = K%10;
                else {
                    sum += K%10;
                }
                K /=10;
                if(K == 0)
                    break;
           }
       printf("%c\n",sum*last_digit);
    }
}
