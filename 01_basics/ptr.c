#include <stdio.h>

int main(){
    int x ;
    int * ptr;
    x = 5;
    ptr = &x;
    printf("%d\n",*ptr);
    * ptr = 7 ;
    printf("%d\n",x);
}
