#include <stdio.h>

int main(){
    int n1 ,n2,n3,n4;
    int n;
    int s1 ,s2,s3,s4;
    int count = 0;
    int count_s = 0;
    int count_s1 = 0 ,count_s2 = 0 ,count_s3 = 0 ,count_s4 = 0 ;
    scanf("%d %d %d %d",&n1,&n2,&n3,&n4);
    scanf("%d",&n);
    for (int i = 0; i<n;i++){
        scanf("%d %d %d %d",&s1,&s2,&s3,&s4);
        int count = 0;
        if(s1 >= n1){
            count++;
            count_s1++;
        }
        if(s2 >= n2){
            count++;
            count_s2++;
        }
        if(s3 >= n3){
            count++;
            count_s3++;
        }
        if(s4 >= n4){
            count++;
            count_s4++;
        }
        if (count >= 3){
            printf("pass\n");
            count_s++;
        }
        else{
            printf("fail\n");
        }


    }
    printf("%d\n",count_s);
    printf("%d %d %d %d",count_s1,count_s2,count_s3,count_s4);
}
