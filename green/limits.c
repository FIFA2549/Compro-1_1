#include <stdio.h>
#include <limits.h>
int main(){
    int n ;
    int max = INT_MIN;
    int min = INT_MAX;
    int i = 0;
    while(i<8){
        scanf("%d",&n);
        if (n>0){
            if (n > max){
                max=n;
            }
            if (n < min){
                min=n;
            }

        }

        i++;
    }
    printf("%d\n%d",max,min);
}
