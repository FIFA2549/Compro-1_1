#include <stdio.h>

void main(){
    int x,y,z;
    scanf("%d%d%d",&x,&y,&z);
    if(x<=y && x<=z){
        printf("%d %d %d %d",x/3,x%3,y-(x/3)*4,z-(x/3)*2);
    }else if (y<=x && y<=z){
        printf("%d %d %d %d",y/4,x-(y/4)*3,y%4,z-(y/4)*2);
    }else{
        printf("%d %d %d %d",z/2,x-(z/2)*3,y-(z/2)*4,z%2);
    }

}
