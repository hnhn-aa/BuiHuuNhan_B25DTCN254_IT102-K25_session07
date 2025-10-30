#include <stdio.h>

int main(){
	int n, m, i, j;
	
	printf("Nhap so dong: ");
	scanf("%d",&n);
	printf("Nhap so cot: ");
	scanf("%d",&m);
	
	for(i=1;i<=n;i++){
		for(j=1;j<=m;j++){
			printf("*\t");
		}
		printf("\n");
	}
}
