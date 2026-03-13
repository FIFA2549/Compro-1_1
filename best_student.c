#include <stdio.h>

typedef struct student_ID{
    char id[8];
    char name[30];
    char last_name[50];
    float avg_score;
}student;


void main(){
    int N;
    scanf("%d",&N);
    student std[N];
    for(int row = 0 ; row < N;row++){
        scanf("%s\n",&std[row].id);
        scanf("%s\n",&std[row].name);
    }
    printf("----------------\n");
    for(int row = 0 ; row < N;row++){
        printf("%s %s\n",std[row].id,std[row].name);
    }
}

