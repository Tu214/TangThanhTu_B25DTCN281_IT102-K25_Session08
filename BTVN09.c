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
			scanf("%d", &arr[i][j]);
		}
	}
	
	printf("mang sau khi nhap la\n");
    for(int i=0; i<rows; i++){
		for(int j=0; j<cols; j++){
			printf("%3d", arr[i][j]);
		}
		printf("\n");
	}	
	
	printf("cac phan tu cua mang nam tren duong bien\n");
	for(int i=0; i<rows; i++){
		for(int j=0; j<cols; j++){
			if(i==0 || i==rows-1 || j==0 || j==cols-1){
				printf("%3d", arr[i][j]);
			}else{
				printf("   ");
			}
		}
		printf("\n");
	}
	return 0;
}
