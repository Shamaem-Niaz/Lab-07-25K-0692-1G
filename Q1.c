#include <stdio.h>
int main(){
    int arr[9] ={0}; // initializes all empty spaces to zero
    int n;
    int l =8;
    int index;
    int p=0;

    for (int i =4; i<9; i++){
        printf("enter: ");
        scanf("%d",&arr[i]);
    }
    while (1){
        printf("(number of shift towards right) n: ");
        scanf("%d",&n);
        if (n>4 || n<=0){
            printf("enter correctly\n");
        }else{
            break;
        }
    }

    for (int j=0; j<n; j++){
        index=0;
        index = l-(l-p);
        arr[index]=arr[l];
        arr[l]=0;
        l--;
        p++;
    }

    for (int k =0; k<9; k++ ){
        if (arr[k] == 0){
            continue;
        }else{
            printf("%d ",arr[k]);
        }
    }
}