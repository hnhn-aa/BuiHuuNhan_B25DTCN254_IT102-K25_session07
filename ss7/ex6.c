#include <stdio.h>

int main(){
	long n, reverse=0;
	int digit;
	printf("Nhap so nguyen n: ");
	scanf("%ld",&n);
	
	long original=n;
	while(n!=0){
	digit = n%10;
	reverse = reverse*10+ digit;
	n= n/10;
	}
	printf("So dao nguoc cua %ld la: %ld",original,reverse);
	
	return 0;
}
