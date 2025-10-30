#include <stdio.h>

int main(){
	long n;
	
	do{
		printf("Nhap so nguyen duong: ");
		scanf("%ld",&n);
		if(n<1){
			printf("Nhap lai so n");
		}
	}while(n<1);
	
	int inverseN, temp = n, unit;
	while(temp>0){
		unit = temp%10;
		inverseN = inverseN * 10 + unit;
		temp = temp/10;
	}
	
	if(n==inverseN){
		printf("%ld la so doi xung",n);
	}else{
		printf("%ld khong phai la so doi xung",n);
	}
	return 0;
}
