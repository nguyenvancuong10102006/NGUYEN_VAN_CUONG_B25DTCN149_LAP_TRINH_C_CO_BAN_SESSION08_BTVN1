#include <stdio.h>

int main() {
	int n, arr[n];
	int i;
	printf("nhap so phan tu");
	scanf("%d", &arr);
	
	for(i=0;i<n;i++){
		printf("nhap arr[%d]", i);
		scanf("%d", &arr[i]); 
	} 
	return 0; 
} 
