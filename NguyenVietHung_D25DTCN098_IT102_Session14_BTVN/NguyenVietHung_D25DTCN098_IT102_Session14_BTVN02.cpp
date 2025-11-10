#include<stdio.h>

void printArray(int arr[], int length){
	printf("Mang: ");
	for(int i=0; i<length;i++){
		printf("%d", arr[i]);
	}
}

int main(){
	int arr[]={1,2,3,4,5};
	int length = sizeof(arr)/sizeof(arr[0]);
	printArray(arr,length);
	
	return 0;
}
