#include <stdio.h>
int main(){
	int arr_pass[10]={};
	int arr_fail[10]={};
	int arr[10];
	float sum_pass=0;
	float sum_fail=0;
	float length_pass = 0;
	float length_fail =0;
	
	for (int i=0; i<10; i++){
		printf("enter number: ");
		scanf("%d", &arr[i]);
		
		if (arr[i]>=5){
			arr_pass[i]=arr[i];
			length_pass++;
		}else if (arr[i] >=0 && arr[i]<5){
			arr_fail[i]=arr[i];
			length_fail++;
		}else if (arr[i] == -1){
			break;
		}
	}
		
	for (int j=0; j<10; j++){
		sum_pass = sum_pass+arr_pass[j];
	}
	
	for (int k=0; k<10; k++){
		sum_fail = sum_fail+arr_fail[k];
	}
	
	
	printf("average of passing: %f\n",sum_pass/length_pass);
	printf("average of failing: %f",sum_fail/length_fail);
}
