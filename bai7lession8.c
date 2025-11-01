#include <stdio.h>

int main() {
	int a[5];
	int i;
	printf(" nhap 5 so le vao mang");
	
	for(i=0;i<5;i++){
		printf("phan tu %d",i+1);
		scanf("%d",&a[i]);
		
		if(a[i]%2==0){
			printf("day la so chan! vui long nhap so le");
			scanf("%d",&a[i]); 
		} 
	} 
printf("mang vua nhap la");
for(i=0;i<5;i++){
	printf("%d",&a[i]); 
} 
 
	return 0; 
} 
