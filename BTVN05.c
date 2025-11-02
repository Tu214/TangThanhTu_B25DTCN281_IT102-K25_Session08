#include<stdio.h>

int main(){
	
	int arrInt[5] = {12, 15, 19, 25, 29,};

	int max = arrInt[0];
	int min = arrInt[0];
	
	for(int i = 0 ; i < 5; i++){
		if(arrInt[i] > max){
			max = arrInt[i];
		}
		if(arrInt[i] < min){
			min = arrInt[i];
		}
	}
	
	printf("max=%d\n", max);
	printf("min=%d\n", min);
	
	return 0;
}
