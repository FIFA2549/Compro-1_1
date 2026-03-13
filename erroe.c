#include <stdio.h>

void main(){
    int n;
    scanf("%d",&n);
    int fh = n/2+1;
    int star = 1;
    int spac = n/2;
    for(int i = 0 ; i<fh;i++){
        for(int j = 0 ; j<spac ; j++){
            printf(" ");
            spac -= 1;
        }
        printf("*");
        star += 2;
    }
}
