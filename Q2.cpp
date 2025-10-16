#include <stdio.h>
int main(){
	int arr[10];
	int count =0;
	int n;
	
	for (int i =0; i<10; i++){
		printf("enter number: ");
		scanf("%d",&arr[i]);
	}
	
	printf("enter number of search: ");
	scanf("%d",&n);
	
	for (int j=0; j<10; j++){
		if (arr[j] == n){
			count ++;
		}
	}
	
	printf("number of occurence of %d: %d" , n,count);
}
