#include <stdio.h>

void main(){
    int K;
    char tag;
    scanf("%d",&K);
    scanf(" %c",&tag);
    if(tag >= 65 && tag<=90){
        int new_pos = (tag - 65 + K)%26;
        char tag_new = new_pos +65;
        printf("%c",tag_new);

    }
    else{
        printf("Out of range");
    }
}
