#include<stdio.h>

int main(){
	
	int n;
	int arr[100];
	
	printf("nhap so phan tu:");
	scanf("%d", &n);
	
	int i;
	for(i = 0 ; i <= n; i++){
		printf("nhap arr[%d]:", i);
		scanf("%d", &arr[i]);
		
	}
	for(i = 0 ; i <= n; i++){
		printf("arr[%d]= %d\n",i, arr[i]);
	}
	
	return 0;
}
