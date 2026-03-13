#include <stdio.h>
struct puexam {
    char ID [6];
    int score;
}typedef std;

int main () {
    int n;
    scanf("%d",&n);
    double sum=0;
    std student[n];
    int cnt=0;
    for(int i=0 ; i<n ; i++) {
        scanf("%s",student[i].ID);
        scanf("%d",&student[i].score);
    }
    for(int i=0 ; i<n ; i++) {
        sum+=student[i].score;
    }
    sum=sum/n;
    for (int i=0 ; i<n ; i++ ) {
        if(student[i].score >sum) {
            cnt++;
        }
    }
    printf("%d\n",cnt);
    for (int i=0 ; i<n ; i++ ) {
        if(student[i].score >sum) {
            printf("%s\n",student[i].ID);
        }
    }
    return 0;
}
