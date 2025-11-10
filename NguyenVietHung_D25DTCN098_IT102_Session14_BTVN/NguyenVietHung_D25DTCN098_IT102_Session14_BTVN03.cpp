#include<stdio.h>

int factorial(int n){
	int sum=1;
	for(int i=2;i<=n;i++){
		sum*=i;
	}
	return sum;
}

int main(){
	int n;
	
	printf("Nhap vao so nguyen bat ki: ");
	scanf("%d", &n);
	
	int result= factorial(n);
	
	printf("%d!= %d", n, result);
	
	return 0;
}
