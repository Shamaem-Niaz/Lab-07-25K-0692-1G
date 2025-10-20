#include <stdio.h>
int main(){
    char arr[100];

    printf("enter word: {alphabet at the end} ");
    scanf("%[^A-Za-z]",arr);

    printf("%s ",arr);
}