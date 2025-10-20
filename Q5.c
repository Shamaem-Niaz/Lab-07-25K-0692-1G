#include <stdio.h>
int main(){
    int arr[10];
    int max=0;
    int min;

    for (int i =0; i<10; i++){
        printf("enter: ");
        scanf("%d",&arr[i]);
    }

    for (int j=0; j<10; j++){
        if (arr[j]>max){
            max = arr[j];
        }
    }

    min=arr[0];
    for (int j=0; j<10; j++){
        if (arr[j]<min){
            min = arr[j];
        }
    }

    printf("answer = %d",max-min);
}