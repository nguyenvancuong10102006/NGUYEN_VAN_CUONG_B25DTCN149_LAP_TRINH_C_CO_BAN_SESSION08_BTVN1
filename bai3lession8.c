#include <stdio.h>

int main() {
	int a[5]={1,2,4,6,7};
	int i,haveEvenNumble=0;
	
	printf("cac so chan trong mang la");
	for(i=0;i<5;i++){
		if (a[i] % 2 == 0) {
			printf("%d",a[i]);
			haveEvenNumble=1; 
		} 
	} 
	if(haveEvenNumble==0){
		printf("mang khong chua so chan"); 
		
	}
	return 0; 
} 
