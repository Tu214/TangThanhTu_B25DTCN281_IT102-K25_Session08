#include<stdio.h>

int main(){
	
	int rows,cols;
	
	printf("nhap so hang:");
	scanf("%d", &rows);
	printf("nhap so cot:");
	scanf("%d", &cols);
	
	int arr[rows][cols];
	for(int i=0; i<rows; i++){
		for(int j=0; j<cols; j++){
			printf("nhap phan tu arr[%d][%d]:", i, j);
		}
	}
    for(int i=0; i<rows; i++){
		for(int j=0; j<cols; j++){
			printf("%3d", arr[i][j]);
		}
		printf("\n");
	}
	return 0;
}
