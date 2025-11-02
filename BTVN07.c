#include<stdio.h>

int main(){
	
	int n;
	printf("nhap so phan tu ca mang:");
	scanf("%d", &n);
	
	int arr[n];
	
	for(int i=0; i<n; i++){
		do{
			printf("nhap phan tu thu %d:\n", i);
			scanf("%d", &arr[i]);
			if(arr[i]%2==0){
				printf("vui long nhap so le!\n");
			}
		}while(arr[i]%2==0);
	}
	for(int i=0; i<n; i++){
		printf("%d\n", arr[i]);
	}
    return 0;
}
