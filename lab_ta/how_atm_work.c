#include <stdio.h>

void main(){
    float Balance = 9872.50;
    int password = 785241;
    int i = 3;
     while(i>0){
        int pin;
        scanf("%d",&pin);
        i--;
        if(pin == password){
            printf("============ MENU ============\n"
                        "     [A] Withdrawal menu\n"
                        "     [B] Deposit menu\n"
                    "==============================\n");
            char cmd;
            scanf(" %c",&cmd);
            if(cmd == 'A'){
                printf("[ Withdrawal menu ]\n");
                int money = 0;
                scanf("%d",&money);
                if(money > Balance){
                    printf("Not enough money!\nThe transaction has been cancelled.");
                    break;
                }

                if(money%1000 == 0 || money%500 == 0 || money%100 == 0){
                    printf("Withdrawal successful.\n");
                    printf("Balance : %.2f Baht",Balance-money);
                }else{
                    printf("The amount is incorrect.\nThe transaction has been cancelled.");
                    break;
                }
            }
            else{
                printf("[ Deposit menu ]\n");
                int money = 0;
                scanf("%d",&money);
                if(Balance+money <= 100000){
                    Balance+=money;
                }
                else{
                    printf("Deposit limit exceeded!\nThe transaction has been cancelled.");
                    break;
                }

                if(money%1000 == 0 || money%500 == 0 || money%100 == 0){
                    printf("Deposit successful.\nBalance : %.2f Baht",Balance);
                    break;
                }
                else{
                    printf("The deposit amount is incorrect.\nThe transaction has been cancelled.");
                    break;
                }
            }

        }else if (i == 2){
            printf("Incorrect PIN. You have 2 attempts left.");
        }else if (i == 1){
            printf("Incorrect PIN. You have 1 attempt left.");
        }else{
            printf("Incorrect PIN. Your debit card is currently unavailable.\nThe transaction has been cancelled.");
        }
    }
}
