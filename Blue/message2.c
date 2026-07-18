#include <stdio.h>

void main(){
    int round , count,isswitch = 0;
    char tag;
    scanf("%d%d",&round,&count);
    for(int i = 0;i<count;i++){
        scanf(" %c",&tag);
        if(tag >= 65 && tag<=90){
            int new_pos = (tag - 65 +round)%26;
            char tag_new = new_pos +65;
            printf("%c\n",tag_new);
            round++;
            if(round > 9){
                round = 0;
            }
            isswitch = 1;
        }
    }
    if(isswitch == 0){
            printf("None");
        }
}
