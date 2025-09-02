#include <stdio.h>

int main(){
    int moc1,moc2,moc3,moc4,paw1,paw2,paw3,paw4;
    int count = 0;
    scanf("%d %d %d %d",&moc1,&moc2,&moc3,&moc4);
    scanf("%d %d %d %d",&paw1,&paw2,&paw3,&paw4);
    if (paw1 >= moc1){
        printf("1 ");
        count++;
    }
    if(paw2 >= moc2){
        printf("2 ");
        count++;
    }
    if(paw3 >= moc3){
        printf("3 ");
        count++;
    }
    if(paw4 >= moc4){
        printf("4");
        count++;
    }
    if (count == 0){
        printf("0");
    }

    if (count >= 3){
        printf("\npass");
    }
    else{
        printf("\nfail");
    }
}
