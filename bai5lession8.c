#include <stdio.h>
int main() {
	int a[5]={2,3,4,5,6,};
	int max,min; 
	
	max=min=a[0];
	for(int i=0;i<5;i++){
		if(a[i]>max)
		max=a[i];
		if(a[i]<min)
		min=a[i]; 
	} 
	printf("phan tu lon nhat %d",max);
	printf("phan tu nho nhat %d",min);
	
	return 0; 
}
