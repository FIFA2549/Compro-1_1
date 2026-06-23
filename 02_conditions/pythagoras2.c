#include <stdio.h>

int main(){
    int x,y,z,same_ab,same_c;
    int a = 0, b = 0,c=0;
    scanf("%d%d%d",&x,&y,&z);
    if (x < y && x < z){
        a+=x;
        if(y<z){
            b+=y;
            c+=z;
        }
        else{
            b+=z;
            c+=y;
        }
    }
    else if (y < x && y < z){
        a+=y;
        if(x < z){
            b+=x;
            c+=z;
        }
        else{
            b+=z;
            c+=x;
        }
    }
    else if (z < x && z < y){
        a+=z;
        if (x<y){
            c+=x;
            b+=y;
        }
        else{
            c+=y;
            b+=x;
        }
    }
    same_ab =(a*a)+(b*b);
    same_c = (c*c);
    if(same_ab==same_c){
        printf("Pythagoras");
    }
    else{
        printf("Not Pythagoras");
    }
}
