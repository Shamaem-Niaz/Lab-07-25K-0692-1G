#include <stdio.h>
int main(){
    int arr[10];
    int range[1000]={0};
    int x;

    for (int i=0; i<10; i++){
        printf("enter: ");
        scanf("%d",&x);
        if (range[x] == 1){
            arr[i]=-1;
        }else {
            range[x]=1;
            arr[i]=x;
        }

    }
    for (int j=0; j<10; j++){
        printf("%d ",arr[j]);
    }
}