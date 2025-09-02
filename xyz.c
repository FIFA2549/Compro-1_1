#include <stdio.h>

int main(){
    int x,y,z ;
    int n;
    scanf("%d",&n);
    for(int i =0 ; i<n ;i++){
        scanf("%d %d %d",&x,&y,&z);
        if(x==y&&x==z){
            printf("xyz\n");
            continue;
        }
        else if(x==y){
            printf("xy\n");
            continue;
        }
        else if(y==z){
            printf("yz\n");
            continue;
        }else if (x==z){
            printf("xz\n");
            continue;
        }
         if(x<z && y<z){
            printf("z\n");

        }else if( x<y && z<y){
                printf("y\n");
        }else if (y<x && z<x){
            printf("x\n");
        }
    }
}
