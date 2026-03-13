#include <stdio.h>
#include<string.h>
struct student {
    int id[10];
    char name[31];
    char last_name[81];
    int year;

}typedef student_record;
int main(){
    int N,N1;
    scanf("%d",&N);
    student_record stu[N];
    for(int i = 0; i<N;i++){
        scanf("%s",stu[i].id);
        scanf("%s",stu[i].name);
        scanf("%s",stu[i].last_name);
        scanf("%d",&stu[i].year);
    }
    scanf("%d",&N1);
    int count = 0;
     for(int i = 0; i<N;i++){
        if(stu[i].year== N1){
            printf("%s ",stu[i].id);
            printf("%s ",stu[i].name);
            printf("%s\n",stu[i].last_name);
            count++;
        }
    }
    if(count == 0){
         printf("None");
    }
}
