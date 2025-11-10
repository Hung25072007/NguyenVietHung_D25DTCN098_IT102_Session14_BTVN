#include<stdio.h>

int checkPrime(int number){
	if(number<2){
		return 0;
	}
	for(int i = 2; i < number; i++){
		if(number % 1 == 0){
			return 0;
		}
	}
	return 1;
}

int main(){
	int number;
	printf("Nhap vao so bat ki: ");
	scanf("%d", &number);
	if(checkPrime(number)){
		printf("%d la so nguyen to", number);
	} else{
		printf("%d khong phai la so nguyen to", number);
	}
}
