#include <stdio.h>
int main(){
    char arr[45];
    int count=0;

    printf("enter word: ");
    scanf("%s",arr); // '\0' is automatically added after end of string when storing string in array

    for (int i=0; i<=45; i++){
        if (arr[i]=='\0'){
            break;
        }else if (arr[i] == 'a' || arr[i] == 'e' || arr[i] == 'i' || arr[i] == 'o' || arr[i] == 'u' || arr[i] == 'A' || arr[i] == 'E' || arr[i] == 'I' || arr[i] == 'O' || arr[i] == 'U'){
            count++;
        }
    }

    printf("total vowels: %d" , count);
}