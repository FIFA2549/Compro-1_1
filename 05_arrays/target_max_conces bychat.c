#include <stdio.h>

int main(){
    int n, num;
    scanf("%d", &n);

    int count = 0;
    int max_consecutive = 0;
    int current_consecutive = 0;

    while (1){
        scanf("%d", &num);
        if(num == 0){
            break;
        }

        if(num == n){
            count++;
            current_consecutive++;


            if(current_consecutive > max_consecutive){
                max_consecutive = current_consecutive;
            }
        }
        else{

            current_consecutive = 0;
        }
    }

    printf("%d\n%d\n", max_consecutive, count);
    return 0;
}
