#include <stdio.h>

void main(){
    int Even=0,odd=0;
    int num;
    for(;;){
        scanf("%d",&num);
        if(num == 0){
            break;
        }
        else if (num%2 == 0){
            Even+=num;
        }
        else if (num%2 != 0){
            odd+=num;
        }
    }
    if (Even > odd){
        printf("%d\n%d\n",Even,odd);
        printf("Even");
    }
    else if (Even < odd){
        printf("%d\n%d\n",Even,odd);
        printf("odd");
    }else{
        printf("%d\n%d\n",Even,odd);
        printf("Equal");
    }
}
