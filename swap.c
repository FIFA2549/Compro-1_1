#include <stdio.h>
void swap(int *val1,int *val2){
    int temp;
    temp = *val1;
    *val1 = *val2;
    *val2 = temp;
}
void swapArrayON(int *arr1,int *arr2){
    for(int i = 0; i<8;i++){
        swap(&arr1[i],&arr2[i]);
    }
}
void printArr(int *arr){
    for(int i = 0; i<8;i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void main(){
    int arr1[8] = {1,2,3,4,5,6,7,8};
    int arr2[8] = {0,2,3,4,5,6,9,0};
    printf("Before swap Array\n");
    printArr(arr1);
    printArr(arr2);
    printf("After swap Array\n");
    swapArrayON(arr1,arr2);
    printArr(arr1);
    printArr(arr2);
}
